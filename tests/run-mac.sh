#!/bin/zsh
# Compiles tests/objc and tests/upstream-bugs with clang and Rabbit++, and compares what the programs print.
cd ${0:A:h}/..; mkdir -p build/t/tmp; bad=0
one() { n=$1; shift; f=("$@"); o=(); arc=(); grep -q '@autoreleasepool\|#import' $f && arc=(-framework Foundation -framework AppKit); [[ $1 = *.mm ]] && arc+=(-fobjc-arc)
  for s in $f; do std=-std=c++20; [[ $s = *.c ]] && std=-std=gnu17; clang -w $std ${arc:#-framework} -c $s -o build/t/${s:t}.o 2>/dev/null || clang -w $std ${(M)arc:#-fobjc-arc} -c $s -o build/t/${s:t}.o; o+=(build/t/${s:t}.o); done
  clang++ $o ${arc:#-fobjc-arc} -o build/t/c && ./rabbit++ -O2 -w ${(M)arc:#-fobjc-arc} $f -o build/t/r || { print "FAIL $n (build)"; bad=1; return; }
  a=$(cd build/t; ./c $PWD/out.png 2>/dev/null; print $?); b=$(cd build/t; ./r $PWD/out.png 2>/dev/null; print $?); [[ $a = $b ]] && print "ok   $n" || { print "FAIL $n"; bad=1; }; }
for f in tests/objc/*.mm; do one ${f:t:r} $f; done
for f in tests/upstream-bugs/*; do [[ -d $f ]] && one ${f:t} $f/*.c* || one ${f:t} $f; done
exit $bad
