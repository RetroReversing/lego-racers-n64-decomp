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
void func_80120028(), func_8011FB70(), freeHeapBlock(); void func_8011FFB4(u8 *a, s32 f) { func_80120028(a); { u8 *e; if (a != 0 && (e = a + 0x64, a != e)) { do { e -= 0x14; func_8011FB70(e, 2); } while (a != e); } } if (f & 1) freeHeapBlock(a); }
