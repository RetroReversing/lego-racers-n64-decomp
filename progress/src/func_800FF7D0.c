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
void func_80116DE8(); static __inline__ void add(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; } static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
void func_800FF7D0(u8 *a) { VF3 n; V3 q; VF3 t; u8 *w;
#define P (*(VF3 *)&q)
w = a + 0x738; q = F(V3,w,0); get2(F(u8 *,a,0x13C), &n); P.z -= F(f32,a,0x7B0); P.z += F(f32,a,0x7B4) + F(f32,a,0x7D0) + F(f32,a,0x65C); scale(&n, F(f32,a,0x7B8), &t); add(&P, &t); w = a + 0x738; VC(W(a,0x13C),0x24,0x18), &q); W(a,0x370) = W(w,0x1C); VC(W(a,0x13C),0x24,0x60), a + 0x10, a + 0x1C); get(F(u8 *,a,0x13C), (VF3 *)(a + 0x16C)); func_80116DE8(a); }
