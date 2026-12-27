#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define vc(o, vo, k) ((VE *)P(o, vo))[k].f((u8 *)(o) + ((VE *)P(o, vo))[k].d)
typedef struct { u8 pad[0xE2C]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; } T;
void func_8010EBB0(void *); void func_8007ED70(void *); void func_80042A48(void *); void func_80043EC0(void *); void func_80044A7C(void *); void func_80119590(void *, void *); void func_80111FAC(void *); void func_8010A0D8(void *); void func_80025110(void *); void func_8010F5D4(void *);
static __inline__ void v1(u8 *o, void *x) { VE *t = (VE *)P(o, 0); t[0x12].f(o + t[0x12].d, x); }
static __inline__ void v2(u8 *o, void *x) { VE *t = (VE *)P(o, 0); t[0x11].f(o + t[0x11].d, x); }
void func_8010F678(T *a) { u32 i; func_8010EBB0(A(a, 0x284)); if (P(a, 0x298)) { v1(P(a, 0x174), P(a, 0x298)); P(a, 0x298) = 0; } if (P(a, 0x294)) { v2(P(a, 0x174), P(a, 0x294)); P(a, 0x294) = 0; }
for (i = 0; i < 2; i++) { if (P(a, 0x17C + i * 4)) { func_8007ED70(P(a, 0x17C + i * 4)); P(a, 0x17C + i * 4) = 0; } if (P(a, 0x184 + i * 4)) { func_8007ED70(P(a, 0x184 + i * 4)); P(a, 0x184 + i * 4) = 0; } }
func_80042A48(A(a, 0xB4)); func_80043EC0(A(a, 0x80)); func_80044A7C(a); if (P(a, 0x16C)) { func_80119590(P(a, 0x14C), P(a, 0x16C)); P(a, 0x16C) = 0; }
i = 0; while (1) { if (!(i < a->n)) break; if (P(a, 0x154 + i * 4)) { S(P(a, 0x154 + i * 4), 0x24) = 0; P(a, 0x154 + i * 4) = 0; } i++; }
func_80111FAC(A(a, 0xF0)); if (a->e) { for (i = 0; i < a->n; i++) func_8010A0D8(&a->e[i]); if (a->e) { E *p = a->e + ((s32 *)a->e)[-2]; while (a->e != p) { p--; ((VE *)P(p, 0))[2].f((u8 *)p + ((VE *)P(p, 0))[2].d, 2); } func_80025110((u8 *)a->e - 8); } a->e = 0; } func_8010F5D4(a); }
