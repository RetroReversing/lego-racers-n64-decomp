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
void countSetMaskBits(); static __inline__ void st(V3 *p, f32 x, f32 y, f32 z) { p->x = x; p->y = y; p->z = z; }
void func_80122B34(u8 *a, V3 *v) { s32 b[14]; V3 p, q; p.x = v->x; p.y = v->y; p.z = v->z + 25.0f; q.x = v->x; q.y = v->y; q.z = v->z - 25.0f; { s32 w = S(P(a,4),0x68); countSetMaskBits(w, &p, &q, b, v, 0); } v->z += 5.0f; }
