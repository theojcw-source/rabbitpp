enum strat { S_OFF = 0, S_ON = 1 };
static int seen;
void init(enum strat s) { seen += 1 + (int)s; }
int twice(enum strat s, const char* p) { return 2 * (int)s + (p != 0); }
int total(void) { return seen; }
