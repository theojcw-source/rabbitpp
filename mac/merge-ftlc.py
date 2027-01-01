#!/usr/bin/env python3
"""Merges a version of FTLC into this tree without its CUDA code: mac/merge-ftlc.py <commit of FTLC, already fetched>

FTLC's sources hold a second compiler, for NVIDIA GPUs, between `#if FTLC_CUDA` and `#endif`. Nothing of it is compiled
for a Mac, and it lies across the lines that Rabbit++ changes. This starts the merge, takes those parts out, and merges
each file again. It leaves the merge open: look for `<<<<<<<`, then commit.
"""
import os, re, subprocess, sys, tempfile

LEFT_OUT = ("ts/", "src/cuda/", "src/front/openmp", "src/driver/openmp.cpp", "docs/cuda", "checksums.txt", ".github/workflows/release.yml")


def git(*a, ok=(0,)):
    r = subprocess.run(["git", *a], capture_output=True)
    if r.returncode not in ok:
        sys.exit(r.stderr.decode())
    return r.stdout


def without_cuda(text):
    out, stack = [], []
    for line in text.splitlines(keepends=True):
        t = line.strip()
        if re.match(rb"#\s*if", t):
            stack.append({b"#if FTLC_CUDA": False, b"#if !FTLC_CUDA": True}.get(t))
            if stack[-1] is not None:
                continue
        elif re.match(rb"#\s*else", t) and stack and stack[-1] is not None:
            stack[-1] = not stack[-1]
            continue
        elif re.match(rb"#\s*elif", t) and stack and stack[-1] is not None:
            sys.exit("#elif after FTLC_CUDA: not handled")
        elif re.match(rb"#\s*endif", t) and stack and stack.pop() is not None:
            continue
        if False not in stack:
            out.append(line)
    return b"".join(out)


def blob(rev, path):
    r = subprocess.run(["git", "show", f"{rev}:{path}"], capture_output=True)
    return r.stdout if r.returncode == 0 else None


def main():
    theirs = git("rev-parse", sys.argv[1]).decode().strip()
    ours = git("rev-parse", "HEAD").decode().strip()
    base = git("merge-base", ours, theirs).decode().strip()
    if git("status", "--porcelain", "-uno"):
        sys.exit("the tree has changes: commit them first")
    git("merge", "--no-commit", "--no-ff", theirs, ok=(0, 1))
    for path in git("diff", "--name-only", "--no-renames", "-z", base, theirs).decode().split("\0")[:-1]:
        mine, old, new = blob(ours, path), blob(base, path), blob(theirs, path)
        if path.startswith(LEFT_OUT) or (mine is None and old is not None) or new is None:
            keep = mine if path.startswith(LEFT_OUT) or (new is None and mine != old) else None
            if new is None and keep is not None and not path.startswith(LEFT_OUT):
                print("deleted in FTLC, changed here:", path)
            result = keep
        elif b"\0" in new:
            result = new
            if mine not in (None, old):
                print("binary, changed on both sides:", path)
        else:
            old, new = without_cuda(old or b""), without_cuda(new)
            if mine is None:
                result = new
            elif mine == old:
                result = new
            else:
                names = []
                for part in (mine, old, new):
                    f = tempfile.NamedTemporaryFile(delete=False)
                    f.write(part), f.close()
                    names.append(f.name)
                r = subprocess.run(["git", "merge-file", "-p", "--diff3", "-L", "rabbit++", "-L", "base", "-L", "ftlc", *names], capture_output=True)
                result = r.stdout
                for n in names:
                    os.unlink(n)
                if r.returncode:
                    print(f"{r.returncode} conflict(s): {path}")
        if result is None:
            git("rm", "-qf", "--cached", "--ignore-unmatch", "--", path)
            if os.path.exists(path):
                os.unlink(path)
        else:
            os.makedirs(os.path.dirname(path) or ".", exist_ok=True)
            with open(path, "wb") as f:
                f.write(result)
            git("add", "--", path)


main()
