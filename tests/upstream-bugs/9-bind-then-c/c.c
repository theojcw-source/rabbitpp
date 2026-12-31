#include <dlfcn.h>
int via(int k) { return dlsym(RTLD_DEFAULT, "no such function") ? 0 : k + 1; }
