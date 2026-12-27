typedef int V __attribute__((vector_size(16)));
int sum(const int* p) { V a = {p[0], p[1], p[2], p[3]}; V b = a + a; b[1] = 5; return b[0] + b[1] + b[2] + b[3]; }
