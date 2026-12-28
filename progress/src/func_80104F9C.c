#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
static __inline__ void spos(u8 *o, void *p) { VC(W(o,0),0xC,0x90), p); W(o,0x2C) |= 1; }
static __inline__ void sor(u8 *o, void *p, void *q) { VC(W(o,0),0xC,0x50), p, q); W(o,0x2C) |= 1; }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ s32 rnd(void) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i]; D_8002FAB0 = i; return r; }
static __inline__ s32 has(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r != 0; }
static __inline__ s32 hasnt(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r == 0; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
extern u8 D_8002FB34[]; extern u8 D_800CD7DC[]; void copyFixedString(); static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
void func_80119338(); void func_8011944C(); s32 func_8010518C(); void strcpy(); void func_801193E4(); void func_801193B4(); typedef struct { s8 a, b; } C2; extern C2 D_800CDABA; typedef struct { u8 b[0x14C]; s32 k; } E; static __inline__ void sk(E *e, s32 k) { e->k = k; }
typedef struct { u8 p[0x2AA8]; E e[2]; u8 q[0x32F0 - 0x2D48]; s32 h[2]; } O;
void func_80104F9C(u8 *a) { u8 x[16], y[16]; u32 i; x[0] = 0; y[0] = 0; W(a,0x32EC) = VS(W(a,0xC),0x14,0x30)); VC(W(a,0x32EC),4,0x10), a + 0x16D); func_80119338(a + 0x32D8, W(a,0xC)); func_8011944C(a + 0x32D8, a + 0x160); i = func_8010518C(a, 0, x); if (W(a,0x333C)) { *(C2 *)y = D_800CDABA; y[2] = 0; } else if ((u32)W(W(a,4),0x330) >= 2) func_8010518C(a, i + 1, y); else strcpy(y, a + 0x153); setn(D_800CD7DC); func_801193E4(a + 0x32D8, x, y); setn(F(u8 *,a,4) + 0xF2); func_801193B4(a + 0x32D8, a + 0x146); i = 0; while (1) { if (i >= F(u32,W(a,4),0x330)) break; ((O *)a)->h[i] = VS(W(a,0xC),0x14,0x50)); VC(W(a,0xC),0x14,0x60), ((O *)a)->h[i]); sk(&((O *)a)->e[i], ((O *)a)->h[i]); i++; } }
