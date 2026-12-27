#include <stdio.h>
struct __attribute__((ms_struct)) S { char a : 4; int b : 4; };
int main(void) { printf("%zu\n", sizeof(struct S)); }  // 8 with ms_struct
