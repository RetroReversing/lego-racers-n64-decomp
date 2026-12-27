#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
typedef struct { u8 p[0x3C]; s32 f; } ST; typedef struct { u8 p[0xD04]; s32 f; s32 st; } RC;
void func_8010A0D8(void *); void func_80005B20(void *, void *); void func_80005BD8(void *, void *, s32); void func_80112750(void *, void *, void *); void func_8010A7E0(void *, void *, void *); void func_8010AAE4(void *);
#define T(p, o) (((struct { u8 x_[o]; s32 v; } *)(p))->v)
#define TP(p, o) (((struct { u8 x_[o]; u8 *v; } *)(p))->v)
static __inline__ void nm(void *o, void *n) { func_80005BD8(o, n, 0); }
static __inline__ u8 cv(u8 x) { f32 f = x * 0.8888888955116272f * 0.009999999776482582f + 0.20000000298023224f; if (f > 1.0f) f = 1.0f; return (s32)(f * 255.0f); }
void func_8010A3B0(void *a, ST *b, void *c, void *d, void *e, s32 k) { s32 t; if (TP(a, 0xC)) func_8010A0D8(a); S(a, 0xDFC) = k; TP(a, 0xE24) = TP(b, 0x34); TP(a, 4) = TP(b, 0x14); TP(a, 8) = TP(b, 0x18); TP(a, 0x10) = TP(b, 0x38); TP(a, 0xC) = e; S(a, 0xD00) = k + 1; F(a, 0xD4C) = F(d, 0x78); S(a, 0xCD0) = S(d, 0x7C); S(a, 0xCD4) = S(d, 0x80); B(a, 0xCE0) = B(d, 0x72);
{ u8 *n = P(d, 0x18); if (!n) { u8 *m = A(a, 0xDB4); func_80005B20(d, m); nm(A(a, 0xDE4), m); } else nm(A(a, 0xDE4), n); }
t = S(d, 0x74); S(a, 0xD38) = t; if (t == 1000) B(a, 0xD1B) = 0x1A; else if (t == 1100) B(a, 0xD1B) = 0x1C; else if (t == 1104) B(a, 0xD1B) = 0x1B; else if (t == 1108) B(a, 0xD1B) = 0x1D; else if (t == 1112) B(a, 0xD1B) = 0x1E; else if (t == 1116 || t == 1120) B(a, 0xD1B) = 0x1F;
B(a, 0xD14) = cv(B(d, 0x6C)); B(a, 0xD15) = cv(B(d, 0x6D)); B(a, 0xD16) = cv(B(d, 0x6E)); B(a, 0xD17) = cv(B(d, 0x6F)); B(a, 0xD18) = cv(B(d, 0x70)); B(a, 0xD19) = cv(B(d, 0x71));
{ s32 v = B(a, 0xD14) + B(a, 0xD15) - B(a, 0xD16) - B(a, 0xD17); if (v < 0) B(a, 0xD1A) = 0; else B(a, 0xD1A) = (s32)(v * 0.001953125f * 30.0f); }
T(a, 0xD2C) = rnd() * 8 + 2000; T(a, 0xD3C) = rnd() * 4 + 5000; T(a, 0xD08) = 2;
if (b->f & 1) T(a, 0xD04) |= 0x4000000; if (b->f & 0x40) T(a, 0xD04) |= 0x1000000; if (b->f & 0x80) T(a, 0xD04) |= 0x2000000; if (b->f & 2) T(a, 0xD04) |= 0x8000000; func_80112750(A(a, 0x18), c, b); func_8010A7E0(a, b, d); func_8010AAE4(a); }
