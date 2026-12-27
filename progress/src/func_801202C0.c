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
typedef struct { u8 p[0xC]; s32 c; s32 st; } E; typedef struct { E e[5]; u8 q[0x10]; s32 x; } T; void func_8011FE78(), func_8012D464(), func_8011FF38(); void func_801202C0(T *t, s32 b) { u32 i = 0; while (1) { if (i >= 5) break; func_8011FE78(&t->e[i], b); if (t->e[i].st == 3) { func_8012D464(t->x, t->e[i].c); func_8011FF38(&t->e[i]); } i++; } }
