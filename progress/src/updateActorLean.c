#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
#define VEC static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; } static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; } static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; } static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; } static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
#define VIEW typedef struct { u8 *o; s32 w, e, c, d, x14, x18; f32 f1C, f20, f24, f28, f2C, f30, f34, f38; s32 p3C[6]; f32 f54, f58, f5C; s32 p60[2]; s32 x68; f32 f6C; s32 x70; } VI;
#define SAVE typedef struct { u8 p0[0xC]; I3 pC; u8 p18[0x24]; s32 x3C, x40, x44, x48, x4C; f32 f50, f54, f58, f5C, f60; I3 p64; } E; typedef struct { f32 m[9]; } M9; typedef struct { u8 p0[4]; I3 x4, x10, x1C; u8 p28[0x48]; M9 m70; I3 x94, xA0; u8 pAC[0x38]; u8 pE4[0x88]; I3 x16C; u8 p178[0x24]; E e[4]; u8 p35C[0x48]; I3 x3A4[4]; u8 p3D4[0x288]; f32 f65C; u8 p660[0xC]; f32 f66C; I3 x670, x67C; M9 x688; } T; static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; } extern M9 D_80132EC0; extern I3 D_80132EF0, D_80132F00, D_80132F10, originPoint[4]; extern f32 D_80132270, D_80132274; extern E D_801322A8[4];
VEC void readObjectPosition(), rotateVectorAroundAxis(V3*, V3*, V3*, f32); f32 sinf32(f32), cosf32(f32); static __inline__ void gp(u8 *m, V3 *o) { o->x = F(m,0x28); o->y = F(m,0x2C); o->z = F(m,0x30); } static __inline__ void gu(u8 *m, V3 *o) { o->x = F(m,0x40); o->y = F(m,0x44); o->z = F(m,0x48); } static __inline__ f32 tn(f32 r) { return sinf32(r) / cosf32(r); }
static __inline__ void cm(u8 *b, u8 *m) { F(m,0x28) = F(b,0x28); F(m,0x2C) = F(b,0x2C); F(m,0x30) = F(b,0x30); F(m,0x34) = F(b,0x34); F(m,0x38) = F(b,0x38); F(m,0x3C) = F(b,0x3C); F(m,0x40) = F(b,0x40); F(m,0x44) = F(b,0x44); F(m,0x48) = F(b,0x48); *(I3*)(m+0x4C) = *(I3*)(b+0x4C); F(m,0xC) = -1.0f; }
/* Eases the actor's lean toward a target set by steering and speed (or a fixed value while hidden), then moves its child pivot to match. */
void updateActorLean(u8 *actor, s32 dt) {
    V3 pos, axis, rotated, offset;
    f32 target, angle;
    u8 *child;
    if (S(actor,0x6AC) & 8) target = -F(actor,0x66C);
    else if ((S(actor,0x6AC) & 0x400) && (F(actor,0x650) <= -40.0f || F(actor,0x650) >= 40.0f)) { f32 speed = F(actor,0x608) * 1000.0f / F(actor,0x60C); angle = -(1.0f / F(actor,0x650)) * 40.0f * F(actor,0x6C4) * speed; if (angle > 0.5f) angle = 0.5f; else if (angle < -0.5f) angle = -0.5f; target = angle; }
    else target = 0.0f;
    if (target < F(actor,0x6C0)) { F(actor,0x6C0) -= (f32)dt * 0.002f; if (F(actor,0x6C0) < target) F(actor,0x6C0) = target; } else if (target > F(actor,0x6C0)) { F(actor,0x6C0) += (f32)dt * 0.002f; if (F(actor,0x6C0) > target) F(actor,0x6C0) = target; }
    angle = F(actor,0x6C0); if (angle < 0.0f) angle = -angle;
    if (angle != 0.0f) { gp(actor+0xE4, &pos); gu(actor+0xE4, &axis); readObjectPosition(actor+0xE4, &offset); angle = tn(angle) * (F(actor,0x368) * 0.5f); rotateVectorAroundAxis(&axis, &rotated, &pos, F(actor,0x6C0)); offset.z += angle; child = P(actor,0x13C); VC(child,0x24,16), &pos, &rotated); child = P(actor,0x13C); VC(child,0x24,3), &offset); } else cm(actor+0xE4, P(actor,0x13C));
}
