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
extern s32 D_800CE990[]; void *func_8012D710(), *initObjectRangeAndFields(); static __inline__ s32 *rest(s32 *a) { S(a,0x228)=0;S(a,0x230)=3;S(a,0x234)=0;S(a,0x240)=0;S(a,0x24C)=0;S(a,0x23C)=0;S(a,0x248)=0;S(a,0x244)=0;S(a,0x250)=0;F(a,0x238)=50.0f; return a; } s32 *func_801242D0(s32 *a) { func_8012D710(a); a[0] = (s32)D_800CE990; initObjectRangeAndFields(a + 12); return rest(a); }
