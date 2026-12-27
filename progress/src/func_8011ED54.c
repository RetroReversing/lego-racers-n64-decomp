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
typedef struct { s32 a[13]; s32 age; s32 id; } E; typedef struct { u8 p[0x3F8]; E e[8]; u32 n; } T; s32 func_8011EE24();
s32 func_8011ED54(T *t, u8 *o) { E *e, *end; if (P(o,0x44)) { if (func_8011EE24(o, P(o,0x44))) { ((E*)P(o,0x44))->age = 0; S(o,0x3C) = ((E*)P(o,0x44))->id; return 1; } } e = t->e; end = &t->e[t->n]; while (e < end) { if ((E*)P(o,0x44) != e) { if (func_8011EE24(o, e)) { P(o,0x44) = (u8*)e; S(o,0x3C) = e->id; e->age = 0; return 1; } } e++; } return 0; }
