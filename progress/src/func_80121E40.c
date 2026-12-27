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
extern s32 D_800CE6F0[]; void *func_801267C0(), *func_80102C80(), *initRangeObject(); static __inline__ s32 *rest(s32 *a) { a[0x59]=0;a[0x5A]=0;a[0x5B]=0;a[0x5C]=0;a[0x5D]=0;a[0x5E]=0; return a; } s32 *func_80121E40(s32 *a) { func_801267C0(a); a[0] = (s32)D_800CE6F0; initRangeObject(a + 11); func_80102C80(a + 0x2F); return rest(a); }
