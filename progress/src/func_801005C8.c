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
void releaseActorEffect(); u8 *func_8011953C();
void func_801005C8(u8 *a, s32 b) { V3 v; u8 *p; if (W(a,0x72C)) { if (b == W(a,0x728)) return; releaseActorEffect(a); } W(a,0x724) = 0; W(a,0x728) = b; F(u8 *,a,0x72C) = p = func_8011953C(W(a,0x15C), b); if (p) { F(f32,p,0x2C) = 900.0f; F(f32,p,0x30) = 90000.0f; VC(W(a,0x13C),0x24,0x10), &v); F(V3,W(a,0x72C),0x14) = v; { u8 *q = F(u8 *,a,0x72C); VF3 *r = (VF3 *)(a + 4); F(f32,q,0x20) = r->x; F(f32,q,0x24) = r->y; F(f32,q,0x28) = r->z; } VC(W(a,0x72C),0x34,0x10), 1); } }
