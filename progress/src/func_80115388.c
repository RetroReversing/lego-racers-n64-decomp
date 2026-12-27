#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
#define VC(o, vo, k, x) ((VE *)P(o, vo))[k].f((o) + ((VE *)P(o, vo))[k].d, x)
#define VC0(o, vo, k) ((VE *)P(o, vo))[k].f((o) + ((VE *)P(o, vo))[k].d)
void func_80115388(void *a, u8 *b) { VC0(b, 0x12C, 0x12); if (!(S(a, 0) & 0x400)) VC(b, 0x12C, 0x23, P(a, 0x44)); if (!(S(a, 0) & 0x800)) { VC(b, 0x12C, 0x23, P(a, 0x3C)); if (P(a, 0x40)) VC(b, 0x12C, 0x23, P(a, 0x40)); } VC0(b, 0x12C, 0x13); if (!(S(a, 0) & 0x1000)) VC(b, 0x12C, 0x23, P(a, 0x48)); }
