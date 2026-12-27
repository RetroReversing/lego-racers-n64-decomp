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
extern s32 D_800CE5B8[]; void *func_8012D710(), *func_80102C80(); static __inline__ s32 *rest(s32 *a, s32 *b) { a[6]=(s32)b; a[0x36]=0;a[0x37]=0;a[0x38]=0;a[0x39]=0; return a; } s32 *func_801203F0(s32 *a) { s32 *b; func_8012D710(a); b = a + 12; a[0] = (s32)D_800CE5B8; func_80102C80(b); return rest(a, b); }
