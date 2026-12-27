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
extern s32 D_800CE0C8[]; void *func_80102C80(); void *initObjectRangeAndFields(); static __inline__ s32 *rest(s32 *a) { a[0x88]=0;a[0x89]=0;a[0x8A]=0;a[0x8B]=0;a[0x8F]=0; return a; } s32 *func_80119740(s32 *a) { func_80102C80(a); a[0] = (s32)D_800CE0C8; initObjectRangeAndFields(a + 0x2A); return rest(a); }
