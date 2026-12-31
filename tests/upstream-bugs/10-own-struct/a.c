#include "w.h"
struct C { char pad[24]; int id; }; static struct C c = {"", 7}; static struct P p = {1}; static struct B b = {0, &c, &p};
int show(struct A *a) { return a->next == 0; } int plain(struct P *q) { return q->x; } static int own(struct A* a) { a->b = &b; return a->b->c->id; } const struct Ops ops = {own};
