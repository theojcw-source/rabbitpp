struct A { struct B *b; struct A *next; }; struct B { struct A *a; struct C *c; struct P *p; }; struct P { int x; };
int show(struct A *a); int plain(struct P *p); struct Ops { int (*f)(struct A*); }; extern const struct Ops ops;
