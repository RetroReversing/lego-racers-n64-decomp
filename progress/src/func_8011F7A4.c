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
void func_8011F7A4(u8 *a, M9 *b) { b->m[0] = F(a,0x688); b->m[1] = F(a,0x68c); b->m[2] = F(a,0x690); b->m[3] = F(a,0x694); b->m[4] = F(a,0x698); b->m[5] = F(a,0x69c); b->m[6] = F(a,0x6a0); b->m[7] = F(a,0x6a4); b->m[8] = F(a,0x6a8); }
