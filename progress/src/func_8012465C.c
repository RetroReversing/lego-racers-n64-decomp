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
typedef struct { u8 p[0x1D8]; f32 a[20]; u32 n; } T; extern u16 D_8002F2B0[]; extern s32 D_8002FAB0; static __inline__ f32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return (f32)D_8002F2B0[D_8002FAB0] / 1023.0f; }
void func_8012465C(T *t) { t->a[t->n++] = (rnd() - 0.5f) * 5.0f; if (t->n >= 20) t->n = 0; }
