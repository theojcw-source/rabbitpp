#pragma once
// The library's statfs: its flags are those of Linux for MNT_RDONLY (1).
#include <sys/statfs.h>
#define MNT_RDONLY 1
#define MNT_LOCAL 0x1000
