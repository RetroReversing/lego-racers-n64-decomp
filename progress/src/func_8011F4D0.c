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
void func_8011D78C(), func_8011D374(), setObjectPosition(), sweepBodyAgainstMeshes(); static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
void func_8011F4D0(u8 *a, V3 *b) { V3 v, w; u8 *o; func_8011D78C(a); func_8011D374(a); o = P(a,0x13C); VC(o,0x24,2), &v); add(b, &v, &w); o = P(a,0x13C); VC(o,0x24,3), &w); setObjectPosition(a + 0xE4, &w); sweepBodyAgainstMeshes(a, 0, !(S(a,0x6AC) & 0x1000)); if (S(a,0x3F0)) { o = P(a,0x13C); VC(o,0x24,3), &v); setObjectPosition(a + 0xE4, &v); } }
