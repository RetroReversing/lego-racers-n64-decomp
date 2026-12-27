#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
#define VC(o, vo, k) ((VE *)P(o, vo))[k].f((o) + ((VE *)P(o, vo))[k].d)
#define VC1(o, vo, k, x) ((VE *)P(o, vo))[k].f((o) + ((VE *)P(o, vo))[k].d, x)
void func_801012A4(void *, f32); void func_801012AC(void *);
void func_8010916C(void *a, f32 x) { VC1(P(a, 0x14), 0x12C, 0x17, 0); VC1(P(a, 0x14), 0x12C, 0x3B, 0); func_801012A4(A(a, 0x27E0), x); func_801012AC(A(a, 0x27E0)); VC(P(a, 0x14), 0x12C, 0x3C); VC(P(a, 8), 0x9C, 2); }
