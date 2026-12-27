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
void func_801171F8(), func_80119590(); static __inline__ void get(u8 *m, V3 *o) { o->x = F(m,0x40); o->y = F(m,0x44); o->z = F(m,0x48); }
void func_8011E42C(u8 *a) { V3 v; if (S(a,0x6AC) & 2) { S(a,0x5E4) = 0; get(a + 0xE4, &v); func_801171F8(a, &v); S(a,0x6AC) &= ~0x806; if (S(a,0x6D0)) { u8 *o = P(a,0x6D0); VC(o,0x34,3)); func_80119590(S(a,0x15C), S(a,0x6D0)); S(a,0x6D0) = 0; } } }
