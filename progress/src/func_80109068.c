#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; u8 *(*f)(void *); } VE; 
typedef struct { s32 x[4]; } O;
typedef struct { s16 d; s16 i; void (*f)(void *, O *, void *, s32, s32, f32, f32, s32, s32); } VV;
void func_80005B70(O *); void *func_8000C1A8(void *, s32); void func_80005BD8(O *, void *, s32); void func_8004DDB0(void *, O *, u32 *, s32 *); void func_80005B88(O *, s32);
static __inline__ u8 *sc(u8 *q) { return ((VE *)P(q, 0x12C))[6].f(q + ((VE *)P(q, 0x12C))[6].d); }
void func_80109068(void *a) { O o; u32 w; s32 h; u8 *s; if (P(a, 0x3328) && U(a, 0x3324) >= 0xFB) { func_80005B70(&o); s = sc(P(a, 0x14)); func_80005BD8(&o, func_8000C1A8(A(a, 0x30C8), 0x2E), 0); func_8004DDB0(P(a, 0x2D50), &o, &w, &h); { u8 *q = P(a, 0x14); ((VV *)P(q, 0x12C))[0x1B].f(q + ((VV *)P(q, 0x12C))[0x1B].d, &o, P(a, 0x2D50), (H(s, 0x26) >> 1) - (w >> 1), H(s, 0x28) - h - 10, 1.0f, 1.0f, 0, 0); } func_80005B88(&o, 2); } }
