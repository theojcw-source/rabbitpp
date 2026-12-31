#include <dlfcn.h>
#include <stdlib.h>
#include <stdio.h>
static int up(const void* a, const void* b) { return *(const int*)a - *(const int*)b; }
void loaded(void) {
    int v[] = {3, 1, 2};
    qsort(v, 3, sizeof *v, up);
    printf("%d %d %d %d\n", v[0], v[1], v[2], dlsym(RTLD_DEFAULT, "no such function") != 0);
}
