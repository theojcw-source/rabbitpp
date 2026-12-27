typedef float V __attribute__((vector_size(16)));
typedef struct P { V v; int n; } P;
#ifdef __cplusplus
extern "C"
#endif
void fill(P* p);
