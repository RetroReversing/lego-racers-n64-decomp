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
typedef struct { f32 m[3][3]; } M3; typedef struct { u8 p[0x28]; M3 i, v; u8 q[0x54]; f32 m; u8 r[8]; f32 x, y, z; } B; static __inline__ void st(M3 *o, f32 p, f32 q, f32 r) { o->m[0][0] = p; o->m[0][1] = 0; o->m[0][2] = 0; o->m[1][0] = 0; o->m[1][1] = q; o->m[1][2] = 0; o->m[2][0] = 0; o->m[2][1] = 0; o->m[2][2] = r; } static __inline__ void inv(M3 *i, M3 *o) { o->m[0][0] = 1.0f / i->m[0][0]; o->m[0][1] = 0; o->m[0][2] = 0; o->m[1][0] = 0; o->m[1][1] = 1.0f / i->m[1][1]; o->m[1][2] = 0; o->m[2][0] = 0; o->m[2][1] = 0; o->m[2][2] = 1.0f / i->m[2][2]; } void func_80117974(B *a) { f32 xx = a->x * a->x, yy = a->y * a->y, zz = a->z * a->z; f32 p = a->m / a->x * (yy + zz) * 0.0833333358f; f32 q = a->m / a->y * (xx + zz) * 0.0833333358f; f32 r = a->m / a->z * (xx + yy) * 0.0833333358f; a->i.m[0][0] = p; a->i.m[0][1] = 0; a->i.m[0][2] = 0; a->i.m[1][0] = 0; a->i.m[1][1] = q; a->i.m[1][2] = 0; a->i.m[2][0] = 0; a->i.m[2][1] = 0; a->i.m[2][2] = r;a->v.m[0][0] = 1.0f / a->i.m[0][0]; a->v.m[0][1] = 0; a->v.m[0][2] = 0; a->v.m[1][0] = 0; a->v.m[1][1] = 1.0f / a->i.m[1][1]; a->v.m[1][2] = 0; a->v.m[2][0] = 0; a->v.m[2][1] = 0; a->v.m[2][2] = 1.0f / a->i.m[2][2]; }
