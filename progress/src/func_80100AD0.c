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
typedef struct { u8 p[8]; u8 k; u8 q[0x1B]; s32 a, b, c; u8 r[0x18]; s32 d, e, f; u8 s[8]; } E; typedef struct { u8 p[0x108]; E e[6]; u32 n; } O;
#define R(m,k) if (e->m) { VC(o,0,k), e->m); e->m = 0; }
void func_80100AD0(u8 *a) { u32 i; u8 *o; E *e; if (W(a,0)) { o = F(u8 *,W(W(a,0),4),0x6C); for (i = 0; i < F(O *,a,0)->n; i++) { e = &F(O *,a,0)->e[i]; if (e->k) { R(a,0x98) R(b,0x90) R(c,0x88) R(d,0x98) R(e,0x90) R(f,0x88) } } } }
