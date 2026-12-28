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
static __inline__ void cross(VF3 *a, VF3 *b, VF3 *r) { r->x = a->y * b->z - a->z * b->y; r->y = a->z * b->x - a->x * b->z; r->z = a->x * b->y - a->y * b->x; } void vec3Normalize();
typedef struct { V3 a; VF3 b; V3 r, u, f; s32 x3C, x40, x44; } L; static __inline__ void sb(L *l, VF3 *v) { l->b.x = v->x; l->b.y = v->y; l->b.z = v->z; l->x44 = 1; } static __inline__ void sr(L *l, V3 *r, V3 *u) { l->r = *r; l->u = *u; cross((VF3 *)&l->u, (VF3 *)&l->r, (VF3 *)&l->f); vec3Normalize(&l->f, &l->f); l->x44 = 1; } static __inline__ void sa(L *l, V3 *v) { l->a = *v; l->x44 = 1; }
void func_800FBFD8(u8 *a) { V3 p, r, u, q; if (W(a,0x14C) && W(a,0xD4)) { p = F(V3,W(a,0xD4),0x400); VC(W(W(a,0xD4),0x5C),0x24,0x88), &r, &u); VC(W(W(a,0xD4),0x5C),0x24,0x10), &q); sb(F(L *,a,0x14C), (VF3 *)&p); sr(F(L *,a,0x14C), &r, &u); sa(F(L *,a,0x14C), &q); } }
