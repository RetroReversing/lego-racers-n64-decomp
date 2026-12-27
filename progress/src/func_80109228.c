#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
void func_80109228(void *a) { u8 *o = P(a, 0x14); VE *v = (VE *)P(o, 0x12C); v[0x3C].f(o + v[0x3C].d); }
