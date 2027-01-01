extern "C" { enum strat { S_OFF = 0, S_ON = 1 }; void init(enum strat); int twice(enum strat, const char*); }
void* address(int k) { return k ? (void*)init : (void*)twice; }
void (*typed())(strat) { return init; }
