#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ f32 d2(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
void func_800E8318(void *, void *);
static __inline__ void gm(V3 *o, u8 *m) { o->x = F(m, 0xF0); o->y = F(m, 0xF4); o->z = F(m, 0xF8); }
static __inline__ void vp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0xC); t[0x11].f(o + t[0x11].d, v); }
void func_80115474(void *a, void *b) { V3 v, w; if (S(a, 0) & 0x10) { f32 d; s32 k; vp(P(P(b, 8), 0), &v); gm(&w, A(a, 0x7C)); d = d2(&v, &w); if (d <= 2500.0f) k = 0xBF; else if (10000.0f <= d) k = 0; else k = 0xBF - (s32)((d - 2500.0f) / 7500.0f * 191.0f); if (k) { { VE *t = (VE *)P(b, 0x12C); t[0x2E].f((u8 *)b + t[0x2E].d, k, 1); } func_800E8318(A(a, 0x7C), b); { VE *t = (VE *)P(b, 0x12C); t[0x2F].f((u8 *)b + t[0x2F].d); } } } if (S(P(a, 0x1F0), 0xD04) & 0x800) { u8 *o = A(a, 0x29C); VE *t = (VE *)P(b, 0x12C); t[0x23].f((u8 *)b + t[0x23].d, o); } }
