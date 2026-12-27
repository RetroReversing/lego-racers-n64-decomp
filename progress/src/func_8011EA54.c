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
typedef struct { u8 p[0x14C]; s32 a[3]; u32 n; } T; void func_8011EA54(T *t, s32 v) { u32 i; for (i = 0; i < t->n; i++) if (t->a[i] == v) { u32 j; for (j = i + 1; j < t->n; j++) t->a[j - 1] = t->a[j]; t->n--; return; } }
