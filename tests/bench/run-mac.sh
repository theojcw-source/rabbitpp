#!/bin/bash
# Times the loops of loops.c, built at -O2 by clang, Rabbit++ before the merge of FTLC 0.5.1, FTLC 0.5.1, and this Rabbit++.
# Needs an installed ftlc (or FTLC=path) to build the last three; they are kept in build/bench.
# COMPILERS="name=path ..." compares those instead, and RUN is put before each program.
set -e; export LC_ALL=C  # numbers with a point, whatever the language
cd "$(dirname "$0")/../.."; out=$PWD/build/bench; mkdir -p "$out"; C=${FTLC:-ftlc}
build() {  # name commit: builds that commit's compiler, as build-mac.sh does
  [ -x "$out/$1" ] && return; echo "building $1 ..." >&2
  t=$out/src-$1; rm -rf "$t"; mkdir -p "$t/build/gen"; git archive "$2" src | tar -x -C "$t"
  ( cd "$t"; g=build/gen; d="-std=c++23 -DFTL_ARCH_A64 -DFTL_OS_MACOS -Isrc -I$g"
    "$C" -std=c++23 -O2 -w src/tools/mkembed.cpp -o build/mkembed; build/mkembed src $g a64-macos
    "$C" $d -O1 -w src/tools/mkimage.cpp -o build/mkimage; build/mkimage $g/libimage.bin $g/libimage_embed.cpp
    "$C" $d -O1 -w src/unity.cpp -o build/stage1; build/stage1 $d -O1 -w src/unity.cpp -o "$out/$1.new" )
  mv "$out/$1.new" "$out/$1"; rm -rf "$t"
}
if [ -z "$COMPILERS" ]; then
  build before 49b6f77; build ftlc-0.5.1 a183aae; new=rabbit++-$(git rev-parse --short HEAD); build "$new" HEAD
  COMPILERS="before=$out/before ftlc-0.5.1=$out/ftlc-0.5.1 rabbit++=$out/$new"
  xcrun clang -O2 -ffp-contract=off -w tests/bench/loops.c -o "$out/t-clang"; names=clang
fi
for c in $COMPILERS; do "${c#*=}" -O2 -ffp-contract=off -w tests/bench/loops.c -o "$out/t-${c%%=*}"; names="$names ${c%%=*}"; done
: > "$out/times"
for round in 1 2 3; do echo "round $round of 3" >&2; for n in $names; do $RUN "$out/t-$n" | sed "s/^/$n /" >> "$out/times"; done; done
awk -v names="$names" '
  { k = $2 " " $3; if (!(k in seen)) { seen[k] = 1; key[++m] = k } if (t[$1, k] == "" || $4 + 0 < t[$1, k] + 0) t[$1, k] = $4; sum[$1, k] = $5 }
  END {
    c = split(names, n, " "); printf "%-14s%7s", "ns per turn", "length"; for (j = 1; j <= c; j++) printf "%14s", n[j]; print ""
    for (i = 1; i <= m; i++) {
      split(key[i], p, " "); printf "%-14s%7d", p[1], p[2]; bad = ""
      for (j = 1; j <= c; j++) { v = t[n[j], key[i]]; printf "%14.4f", v; g[j, p[2]] += log(v / t[n[1], key[i]]); if (sum[n[j], key[i]] != sum[n[1], key[i]]) bad = bad " " n[j] }
      count[p[2]]++; if (bad != "") print "   OTHER RESULT:" bad; else print ""
    }
    for (l in count) { printf "%-14s%7d", "ratio to " n[1], l; for (j = 1; j <= c; j++) printf "%14.3f", exp(g[j, l] / count[l]); print "" }
  }' "$out/times" | tee "$out/result.txt"
