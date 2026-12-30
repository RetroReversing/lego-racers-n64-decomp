#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
typedef struct { s32 a, b, c, d; } Q4; typedef struct { u8 p[0x78]; void *x[3]; f32 d[3]; u8 q[0x18]; void *b[3]; } O;
void func_800655AC(void *, void *, s32, void *, f32); void func_80065B10(void *, void *, s32, void *, f32); void func_80065C74(void *, s32); u8 *func_8011953C(void *, s32); void setEffectSlotParams(void *, void *, s32); void func_800FDBA0(void *);
static __inline__ void cpa(u8 *s, u8 *d) { F(d, 0x28) = F(s, 0x28); F(d, 0x2C) = F(s, 0x2C); F(d, 0x30) = F(s, 0x30); F(d, 0x34) = F(s, 0x34); F(d, 0x38) = F(s, 0x38); F(d, 0x3C) = F(s, 0x3C); F(d, 0x40) = F(s, 0x40); F(d, 0x44) = F(s, 0x44); F(d, 0x48) = F(s, 0x48); *(I3 *)(d + 0x4C) = *(I3 *)(s + 0x4C); F(d, 0xC) = -1.0f; }
static __inline__ s32 fr(u8 *o, s32 k) { VS *t = (VS *)P(o, 0x24); return t[0x17].f(o + t[0x17].d, k); }
static __inline__ void xy(u8 *p, f32 x, f32 y) { F(p, 0x2C) = x; F(p, 0x30) = y; }
static __inline__ void go(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x34); t[2].f(o + t[2].d, k); }
static __inline__ void of(u8 *p, s32 f) { S(p, 0x5C) |= f; }
static __inline__ void f1(u8 *p) { S(p, 0x14) |= 0x10; }
static __inline__ void f2(u8 *p) { S(p, 0x39C) |= 2; }
static __inline__ void s4(Q4 *q, s32 a, s32 b, s32 c, s32 d) { q->a = a; q->b = b; q->c = c; q->d = d; }
static __inline__ void w1(u8 *q, void *x, s32 n, void *b, f32 d) { func_800655AC(q, x, n, b, d); }
static __inline__ void w2(u8 *q, void *x, s32 n, void *b, f32 d) { func_80065B10(q, x, n, b, d); }
void func_8010D780(void *a, void *o, s32 k) { struct { Q4 a, b; } st; V3 v; u32 i; u8 *q, *x; S(a, 0xD74) = k; S(a, 0xD78) = 1000; S(a, 0xD04) |= 0x800; f1(A(a, 0xC70)); f2(A(a, 0x18)); q = A(a, 0x2B4); { u8 *y = P(o, 0x78); w1(q, y, fr(o, 0), ((O *)o)->b[0], ((O *)o)->d[0]); } i = 1; while (1) { if (!(i < 3)) break; x = P(o, 0x78 + i * 4); if (x) w2(q, x, fr(o, i), ((O *)o)->b[i], ((O *)o)->d[i]); i++; } func_80065C74(q, 0); of(q, 0x10000); cpa(o, q); P(a, 0xDA4) = func_8011953C(P(a, 4), 8); if (P(a, 0xDA4)) { xy(P(a, 0xDA4), 900.0f, 90000.0f); gp((u8 *)o, &v); *(I3 *)(P(a, 0xDA4) + 0x14) = *(I3 *)&v; go(P(a, 0xDA4), 1); } st.b.a = 0; st.a.a = 1; st.b.b = 0x40; st.a.b = 0; st.b.c = 0; st.a.c = 1; st.b.d = 0; st.a.d = 0; setEffectSlotParams(A(a, 0x18), &st, k); func_800FDBA0(A(a, 0x3FC)); }
