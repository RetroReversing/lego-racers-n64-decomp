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
typedef struct { s32 a[30]; } T; typedef struct { u8 p[0x3C]; s32 x3C, x40, x44, x48; u8 q[0x24]; } E; extern f32 D_80132270, D_80132274; extern V3 originPoint; extern E D_801322A8[]; void resetBodyState(); void setObjectPosition(); void writeObjectMatrix(); typedef struct { f32 a, b, c, d, e, f; } S6; static __inline__ void c6(S6 *p, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f) { p->a = a; p->b = b; p->c = c; p->d = d; p->e = e; p->f = f; }
void func_800FF2F8(u8 *a) { E *p, *q; if (W(a,0x730) == 0) { resetBodyState(a); return; } setObjectPosition(a + 0xE4, a + 0x67C); writeObjectMatrix(a + 0xE4, a + 0x688); { f32 x = D_80132270, y = D_80132274; F(f32,a,0x65C) = x; F(f32,a,0x66C) = y; } q = D_801322A8; for (p = (E *)(a + 0x19C); p < (E *)(a + 0x35C); p++, q++) { p->x3C = q->x3C; p->x48 = q->x48; } F(V3,a,0x3A4) = originPoint; F(T,a,0x738) = F(T,a,0x7DC); F(f32,a,0x7B0) = F(f32,a,0x854); F(f32,a,0x7B4) = F(f32,a,0x858); F(f32,a,0x7B8) = F(f32,a,0x85C); F(f32,a,0x7BC) = F(f32,a,0x860); F(f32,a,0x7C0) = F(f32,a,0x864); F(f32,a,0x7C4) = F(f32,a,0x868); }
