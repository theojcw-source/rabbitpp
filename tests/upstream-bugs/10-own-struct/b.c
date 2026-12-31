#include "w.h"
struct C { int id; }; int main(void) { struct C c = {42}; struct P p = {5}; struct B b = {0, &c, &p}; struct A a = {&b, 0}; b.a = &a;
if (a.b->a->b->c->id != 42) return 1; if (!show(&a)) return 2; if (plain(a.b->p) != 5) return 3; return ops.f(&a) != 7; }
