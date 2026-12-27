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
extern s32 D_800CE860[]; void *func_8012D710(), *func_80119740(), *clearKeyframeEntry(); static __inline__ s32 *rest(s32 *a, s32 *b) { a[6]=(s32)b; a[0x9C]=0;a[0x9D]=0;a[0x9E]=0;a[0xA5]=0; return a; } s32 *func_80123360(s32 *a) { s32 *b; func_8012D710(a); b = a + 12; a[0] = (s32)D_800CE860; func_80119740(b); clearKeyframeEntry(a + 0x9F); return rest(a, b); }
