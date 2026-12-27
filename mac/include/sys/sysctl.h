#pragma once
// The calls and the first names only: Apple's header also describes the kernel's own structures.
#include <stddef.h>
#define CTL_KERN 1
#define CTL_VM 2
#define CTL_HW 6
#define HW_NCPU 3
#define HW_MEMSIZE 24
#ifdef __cplusplus
extern "C" {
#endif
int sysctl(int* name, unsigned int names, void* old, size_t* old_size, void* set, size_t set_size);
int sysctlbyname(const char* name, void* old, size_t* old_size, void* set, size_t set_size);
#ifdef __cplusplus
}
#endif
