#!/bin/zsh
# Builds Rabbit++ for macOS on Apple silicon, into build/rabbitpp, with an installed ftlc (or FTLC=path).
set -e
cd ${0:A:h}; C=${FTLC:-ftlc}; g=build/gen/a64-macos; d=(-std=c++23 -ffp-contract=off -DFTL_ARCH_A64 -DFTL_OS_MACOS -Isrc -I$g); mkdir -p $g
$C -std=c++23 -O3 src/tools/mkembed.cpp -o build/mkembed
build/mkembed src $g a64-macos
$C $d -O1 src/tools/mkimage.cpp -o build/mkimage
build/mkimage $g/libimage.bin $g/libimage_embed.cpp
$C $d -O1 -w src/unity.cpp -o build/stage1
build/stage1 $d -O1 -w src/unity.cpp -o build/rabbitpp
