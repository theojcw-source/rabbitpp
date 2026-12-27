#include <stdio.h>
struct S { char a; int : 0; char b; };
struct T { char a; int : 5; };
int main(void) { printf("%zu %zu %zu %zu\n", sizeof(struct S), _Alignof(struct S), sizeof(struct T), _Alignof(struct T)); }
