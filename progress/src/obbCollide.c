#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[9]; } M9;
#define I3A(p,o) (((struct { u8 _[o]; I3 v; } *)(p))->v)
#define V3A(p,o) (((struct { u8 _[o]; V3 v; } *)(p))->v)
#define M9A(p,o) (((struct { u8 _[o]; M9 v; } *)(p))->v)
static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; }
static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; }
static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
void vec3MulMat3(), mat3_mul_transposed(), vec3Normalize();
static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; }
static __inline__ void neg(V3 *a, V3 *o) { o->x = -a->x; o->y = -a->y; o->z = -a->z; }
static __inline__ void gm(u8 *o, V3 *x, V3 *y, V3 *z) { x->x = F(o,0x28); x->y = F(o,0x2C); x->z = F(o,0x30); y->x = F(o,0x34); y->y = F(o,0x38); y->z = F(o,0x3C); z->x = F(o,0x40); z->y = F(o,0x44); z->z = F(o,0x48); }
static __inline__ f32 fab(f32 x) { if (x < 0.0f) return -x; return x; }
static __inline__ s32 nz(f32 x) { return x < 0.001f && x > -0.001f; }
#define TA(d_, ra, rb, ix) { l = fab(d_); B = rb; A = ra; s = A + B; if (s < l) return 0; g = s - l; if (g < *dep) { *dep = g; ax = ix; if (pa) *pa = A - g; if (pb) *pb = B - *dep; } }
#define TE(rr, d_) { rr s = A + B; if (!nz(s)) { l = fab(d_); if (s < l) return 0; } }
#define HS(v, p) v##_x = F(p,0xD0) * 0.5f; v##_y = F(p,0xD4) * 0.5f; v##_z = F(p,0xD8) * 0.5f; if (F(p,0xDC) != 1.0f) { if (F(p,0xDC) == 0.0f) return 0; v##_x *= F(p,0xDC); v##_y *= F(p,0xDC); v##_z *= F(p,0xDC); }
s32 obbCollide(u8 *pA, u8 *pB, f32 *dep, V3 *n, f32 *pa, f32 *pb) { V3 d; M9 m, r, q; V3 x, y, z, X, Y, Z, v; s32 ax = -1; f32 l, A, B, s, g; f32 a_x, a_y, a_z, b_x, b_y, b_z; VC(P(pA,0),0x24,18), &m); VC(P(pB,0),0x24,18), &q); sub(&V3A(pB,0x1C), &V3A(pA,0x1C), &d); vec3MulMat3(d, &m, &d); mat3_mul_transposed(&q, &m, &r);
HS(a, pA) HS(b, pB)
q.m[0] = fab(r.m[0]); q.m[1] = fab(r.m[1]); q.m[2] = fab(r.m[2]); q.m[3] = fab(r.m[3]); q.m[4] = fab(r.m[4]); q.m[5] = fab(r.m[5]); q.m[6] = fab(r.m[6]); q.m[7] = fab(r.m[7]); q.m[8] = fab(r.m[8]);
*dep = 1.0e37f; set(n, 0.0f, 0.0f, 0.0f);
TA(d.x, a_x, b_x * q.m[0] + b_y * q.m[3] + b_z * q.m[6], 0)
TA(d.x * r.m[0] + d.y * r.m[1] + d.z * r.m[2], b_x, a_x * q.m[0] + a_y * q.m[1] + a_z * q.m[2], 1)
TA(d.y, a_y, b_x * q.m[1] + b_y * q.m[4] + b_z * q.m[7], 2)
TA(d.z, a_z, b_x * q.m[2] + b_y * q.m[5] + b_z * q.m[8], 3)
TA(d.x * r.m[3] + d.y * r.m[4] + d.z * r.m[5], b_y, a_x * q.m[3] + a_y * q.m[4] + a_z * q.m[5], 4)
TA(d.x * r.m[6] + d.y * r.m[7] + d.z * r.m[8], b_z, a_x * q.m[6] + a_y * q.m[7] + a_z * q.m[8], 5)
TE(A = a_y * q.m[2] + a_z * q.m[1]; B = b_y * q.m[6] + b_z * q.m[3];, d.z * r.m[1] - d.y * r.m[2])
TE(A = a_y * q.m[5] + a_z * q.m[4]; B = b_x * q.m[6] + b_z * q.m[0];, d.z * r.m[4] - d.y * r.m[5])
TE(A = a_y * q.m[8] + a_z * q.m[7]; B = b_x * q.m[3] + b_y * q.m[0];, d.z * r.m[7] - d.y * r.m[8])
TE(A = a_x * q.m[2] + a_z * q.m[0]; B = b_y * q.m[7] + b_z * q.m[4];, d.x * r.m[2] - d.z * r.m[0])
TE(A = a_x * q.m[5] + a_z * q.m[3]; B = b_x * q.m[7] + b_z * q.m[1];, d.x * r.m[5] - d.z * r.m[3])
TE(A = a_x * q.m[8] + a_z * q.m[6]; B = b_x * q.m[4] + b_y * q.m[1];, d.x * r.m[8] - d.z * r.m[6])
TE(A = a_x * q.m[1] + a_y * q.m[0]; B = b_y * q.m[8] + b_z * q.m[5];, d.y * r.m[0] - d.x * r.m[1])
TE(A = a_x * q.m[4] + a_y * q.m[3]; B = b_x * q.m[8] + b_z * q.m[2];, d.y * r.m[3] - d.x * r.m[4])
TE(A = a_x * q.m[7] + a_y * q.m[6]; B = b_x * q.m[5] + b_y * q.m[2];, d.y * r.m[6] - d.x * r.m[7])
gm(P(pA,0), &x, &y, &z); gm(P(pB,0), &X, &Y, &Z);
switch (ax) {
case 0: *n = x; break; case 1: *n = X; break; case 2: *n = y; break; case 3: *n = z; break; case 4: *n = Y; break; case 5: *n = Z; break;
case 6: cross(&x, &X, n); vec3Normalize(n, n); break;
case 7: cross(&x, &Y, n); vec3Normalize(n, n); break;
case 8: cross(&x, &Z, n); vec3Normalize(n, n); break;
case 9: cross(&y, &X, n); vec3Normalize(n, n); break;
case 10: cross(&y, &Y, n); vec3Normalize(n, n); break;
case 11: cross(&y, &Z, n); vec3Normalize(n, n); break;
case 12: cross(&z, &X, n); vec3Normalize(n, n); break;
case 13: cross(&z, &Y, n); vec3Normalize(n, n); break;
case 14: cross(&z, &Z, n); vec3Normalize(n, n); break;
}
sub(&V3A(pA,0x1C), &V3A(pB,0x1C), &v); if (dot(&v, n) < 0.0f) neg(n, n); return 1; }
