static int twice(int x) { return 2 * x; }
int (*volatile through)(int) = twice;
int last(void) { return through(21); }
