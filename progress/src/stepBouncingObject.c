#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
static __inline__ void sub(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ f32 nm(VF3 *v) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = 1.0f; k = l; } else k = 1.0f / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
void func_80102D64(); void func_801037E0(void *, f32); void func_801038BC(); static __inline__ f32 g6(u8 *o) { return F(f32,o,0x608); }
/* Moves a bouncing object for one step: blends its velocity toward the surface, then applies the parent's offset. */
void stepBouncingObject(u8 *body, u8 *ref, u8 *surface, u8 *target, s32 attached, s32 constrained) { V3 surfNormal, targetVel; VF3 dir, pos, delta; f32 dist, frac, denom, proj, step; u8 *surfData; func_80102D64(body, ref); denom = F(f32,ref,0x1C); F(u8 *,body,0x9C) = surface; F(u8 *,body,0xA0) = target; if (attached) { VC(W(surface,0x5C),0x24,0x10), body + 0x10); F(f32,body,0x18) += F(f32,body,0x48); VC(W(body,8),0x24,0x18), body + 0x10); } else VC(W(body,8),0x24,0x10), body + 0x10); VC(W(target,0x5C),0x24,0x10), body + 0x1C); F(f32,body,0x24) += 5.0f; targetVel = F(V3,target,0x400); dir.x = F(f32,body,0x1C) - F(f32,body,0x10); dir.y = F(f32,body,0x20) - F(f32,body,0x14); dist = nm(&dir); surfNormal = F(V3,surface,0x9F8); proj = dot(&dir, (VF3 *)&surfNormal); surfData = surface + 0x3FC; if (proj < 0.0f) proj = -proj; denom += proj * g6(surfData) * 1000.0f; if (denom <= 0.00100000005f) denom = 0.00100000005f; frac = dist / denom; step = frac * 1000.0f; W(body,0x54) = (s32)step;
if (constrained) { *(V3 *)&pos = F(V3,body,0x1C); scale((VF3 *)&targetVel, step, &delta); addto(&pos, &delta); sub(&pos, (VF3 *)(body + 0x10), &dir); surfNormal = F(V3,surface,0x568); proj = dot(&dir, (VF3 *)&surfNormal); if (proj < 0.0f) F(V3,body,0x1C) = *(V3 *)&pos; } else { scale((VF3 *)&targetVel, step, &delta); addto((VF3 *)(body + 0x1C), &delta); } addto((VF3 *)(body + 0x1C), (VF3 *)(ref + 0x10)); func_801037E0(body, frac); func_801038BC(body, W(ref,0xC)); }
