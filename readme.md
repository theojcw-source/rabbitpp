# Rabbit++

Rabbit++ is a modified version of [FTLC](https://github.com/rysana-os/ftlc) 0.6.1, the C23 and C++23 compiler of
Rysana, Inc. It adds Objective-C and Objective-C++, Apple's frameworks and Arm's NEON instructions, so that it can
build Mac applications on Apple silicon. It is not made or endorsed by Rysana.

**Written by an AI agent.** An AI agent wrote every change made to FTLC here, directed by a person who did not write
the code. It was checked by running programs, not by reading it: GCC's and LLVM's test suites, and comparisons with what
Apple's clang builds. No person has reviewed it line by line.

**Status: experimental.** It builds one real application whole (846 files of C, C++ and Objective-C++, with whisper.cpp,
OpenColorIO, zstd, HarfBuzz and Yoga). It has been tried on one machine: an Apple M5 with macOS 26.

## What it adds

- Objective-C and Objective-C++: classes, protocols, properties, literals, blocks, `@try`, ARC (`-fobjc-arc`).
- Linking with the frameworks of the macOS SDK, and `-mmacosx-version-min=` for the oldest macOS that the program runs on (11.0 if not given).
- The same from plain C and C++, with no Objective-C: `objc_msgSend` cast to the type of a method, methods written in C, and the `IMP`s of the system. Not with a variable number of arguments.
- `<arm_neon.h>`: 2,812 of the 2,907 functions of clang's header that take or give a vector.
- `__fp16`, `ms_struct`, `transparent_union`, and Apple's layout of unnamed bit-fields.
- Without FTLC's CUDA compiler and its TypeScript compiler: `mac/merge-ftlc.py` leaves them out when it merges a new version.
- Fixes for defects of FTLC, eleven of them still in 0.6.1: see [the list](docs/upstream-bugs.md).

Left out of FTLC's repository: its TypeScript compiler (`ts/`) and its release workflow.

## Build and use

You need an installed `ftlc` and Apple's command line tools.

```sh
./build-mac.sh                  # gives build/rabbitpp
./rabbit++ -O2 hello.mm -o hello
tests/run-mac.sh                # compares with clang
tests/bench/run-mac.sh          # times loops against clang and FTLC
```

## Test results

**The figures below, and those on speed, were measured before FTLC 0.5.1 was merged, on the version based on 0.4.28. They
have not been measured again.** After the merge, `tests/loops`, `tests/codegen`, `tests/upstream-bugs` and the NEON
functions were run on emulated arm64 Linux only. The macOS compiler was built and compiled the same files, but nothing
it makes has been run: do `tests/run-mac.sh` first.

On arm64 macOS, at `-O2`, over the tests that Apple's clang passes. Tests of features that are out of scope (modules,
contracts, OpenMP, x86 options) were left out before counting.

| Suite | FTLC 0.4.28 | Rabbit++ |
|---|---|---|
| GCC, C (`gcc.c-torture/execute`) | 1,489 of 1,564 (95.2%) | 1,558 of 1,564 (99.6%) |
| GCC, C++ (`g++.dg`, tests that run) | 1,285 of 1,335 (96.3%) | 1,293 of 1,335 (96.9%) |
| LLVM test suite, single source | 206 of 220 (93.6%) | 214 of 220 (97.3%) |

No test that FTLC passes fails with Rabbit++ in these suites.

On clang's own `-verify` tests, which check what a compiler accepts and refuses, there is almost no difference from FTLC:
Rabbit++ accepts 433 of 502 valid files and refuses 1,002 of 1,336 invalid ones. **It lets through wrong code that clang
refuses.**

NEON: 6,376 comparisons with clang, all identical at `-O1` and `-O2`. Twenty of them are for instructions that the M5
does not have; only their encodings were compared.

## Speed of the programs

On 31 small C and C++ programs (image filters, matrix products, hashing, sorting, containers), the running time against
Apple's `clang -O2 -ffp-contract=off`, as a geometric mean: **0.91** (below 1 is faster). Before the loop vectorizer it
was 1.07. These are short programs timed on a machine that was doing other things; take the figure to within a few
percent. It is not faster everywhere: an 8 by 8 DCT still takes 2.6 times as long.

In the application above, two motion graphics compositions drawn on the processor give the same pictures as with clang;
one takes 10% less time, the other 9% more. Export and transcription were last timed before the vectorizer, and took the
same time as with clang.

What was done for arm64: a loop vectorizer for NEON (`src/ir/neon_loops.cpp`: integers and floats, interleaved pixel
channels, sums of floats added in order, short loops over the channels of a pixel), which FTLC 0.4.28 did for x86 only; scalar
floats grouped into NEON vectors (SLP), likewise; doubles that stay in floating-point registers when they are copied as
eight bytes; roundings and conversions to integers in one instruction; loops in place of more tail recursions.

FTLC 0.5.1 has its own NEON vectorizer. Both are kept: FTLC's runs first, as its simple loops were
up to 3.5 times as fast on the Mac it was timed on, and Rabbit++'s takes the loops it leaves, such as pixels, ordered
sums and branches that only choose values.

The vectorizer is new. The test suites above pass with it, and `tests/loops` compares each of its cases with clang, but
the application's own tests have not been run again with it.

## Known limits

- Destructors between a `@throw` and its `@try` do not run.
- 95 NEON functions are missing, mostly scalar `_lane` forms, some `f16` reductions and `vsm3ss1q`. There is no
  `bfloat16`. `float16x4_t` and `float16x8_t` are aliases of vectors of `unsigned short`, and polynomial vectors of
  unsigned ones, so overloads cannot tell them apart.
- No `goto` out of a statement expression, no `pthread_cancel`, no `<unwind.h>`, no `scalar_storage_order`.
- The headers of `mac/include` stand in for some of Apple's (`sys/sysctl.h`, `sys/mount.h`, `simd`) and hold only what was needed.
- A product and the sum it goes into are rounded once, as clang does on arm64 (`-ffp-contract=on`, the default;
  `-ffp-contract=off` and the pragmas `STDC FP_CONTRACT` and `clang fp contract` turn it off). `fast` means `on`. In a
  sum of products over a loop, clang and Rabbit++ round the products of the turns they do together on their own, and may
  choose different turns. The C++ library's own functions, such as `std::inner_product`, still round twice.
- `asm` statements on arm64 take integer and pointer operands in registers (`r`, `+r`, `=&r`, `0`), labels of their own
  text, and the instructions listed in `src/arch/a64/assemble.h`; anything else is refused by name. Each one is a call, so
  a one-instruction `asm` in a hot loop costs more than with clang.
- `abort()` does not write out what `stdout` still holds, as Apple's does.
- Objective-C is for arm64 macOS only. The Linux, Windows and WebAssembly compilers still build, and compile two small
  programs; the full suites were not run on them.

## License

MIT with FTLC's runtime exception, like FTLC: see [LICENSE](LICENSE). FTLC and its logo are trademarks of Rysana, Inc.
FTLC's own readme is [here](docs/ftlc-readme.md). The other pages of `docs/`, but for the list of
defects, are FTLC's own: they describe FTLC, and its installer installs FTLC, not Rabbit++.
