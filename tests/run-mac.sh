#!/bin/zsh
# Compiles tests/objc, tests/runtime, tests/headers, tests/upstream-bugs, tests/codegen, tests/loops and tests/fma with clang and Rabbit++, and compares what the programs print.
cd ${0:A:h}/..; mkdir -p build/t/tmp; bad=0
one() { n=$1; shift; f=("$@"); o=(); arc=(); grep -q '@autoreleasepool\|#import' $f && arc=(-framework Foundation -framework AppKit); [[ $1 = *.mm ]] && arc+=(-fobjc-arc)
  for s in $f; do std=-std=c++20; [[ $s = *.c ]] && std=-std=gnu17; clang -w $std ${arc:#-framework} -c $s -o build/t/${s:t}.o 2>/dev/null || clang -w $std ${(M)arc:#-fobjc-arc} -c $s -o build/t/${s:t}.o; o+=(build/t/${s:t}.o); done
  clang++ $o ${arc:#-fobjc-arc} -o build/t/c && ./rabbit++ -O2 -w ${(M)arc:#-fobjc-arc} $f -o build/t/r || { print "FAIL $n (build)"; bad=1; return; }
  a=$(cd build/t; ./c $PWD/out.png 2>/dev/null; print $?); b=$(cd build/t; ./r $PWD/out.png 2>/dev/null; print $?); [[ $a = $b ]] && print "ok   $n" || { print "FAIL $n"; bad=1; }; }
for f in tests/objc/*.mm tests/headers/*.cpp; do one ${f:t:r} $f; done
for f in tests/runtime/*.c*; do n=${f:t:r}; x=clang++; [[ $f = *.c ]] && x=clang; $x -w -framework Foundation $f -o build/t/c || { print "FAIL $n (clang)"; bad=1; continue; }
  for o in 0 2; do ./rabbit++ -w -O$o -framework Foundation $f -o build/t/r && cmp -s <(build/t/c) <(build/t/r) && print "ok   $n -O$o" || { print "FAIL $n -O$o"; bad=1; }; done; done
for d in raccourci relu; do one $d tests/objc/$d/*.mm; done
for f in tests/upstream-bugs/*; do [[ -d $f ]] && one ${f:t} $f/*.c* || one ${f:t} $f; done
for f in tests/codegen/*.cpp; do n=${f:t:r}; clang++ -std=c++20 -w -O1 -ffp-contract=off $f -o build/t/c || { print "FAIL $n (clang)"; bad=1; continue; }
  for o in 1 2 3; do ./rabbit++ -std=c++20 -w -O$o -ffp-contract=off $f -o build/t/r && cmp -s <(build/t/c) <(build/t/r) && print "ok   $n -O$o" || { print "FAIL $n -O$o"; bad=1; }; done; done
for f in tests/loops/*.c; do n=${f:t:r}; clang -w -O0 -ffp-contract=off -fno-strict-aliasing $f -o build/t/c || { print "FAIL $n (clang)"; bad=1; continue; }
  for o in 1 2 3; do ./rabbit++ -w -O$o -ffp-contract=off -fno-strict-aliasing $f -o build/t/r && cmp -s <(build/t/c) <(build/t/r) && print "ok   $n -O$o" || { print "FAIL $n -O$o"; bad=1; }; done; done
for f in tests/fma/*.c*; do n=${f:t:r}; clang -w -O0 -fno-strict-aliasing $f -o build/t/c || { print "FAIL $n (clang)"; bad=1; continue; }
  for o in 0 1 2 3; do ./rabbit++ -w -O$o -fno-strict-aliasing $f -o build/t/r && cmp -s <(build/t/c) <(build/t/r) && print "ok   $n -O$o" || { print "FAIL $n -O$o"; bad=1; }; done; done
exit $bad
