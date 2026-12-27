/*DFMT*/#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void func_8011F58C_code_800D4070(void*,s32), func_80100A5C_code_800D4070(void*,void*,s32,s32,s32), func_8010DDE0_code_800D4070(void*), func_80119D6C_code_800D4070(void*,void*,s32,s32), func_80119E78_code_800D4070(void*,void*,s32,s32,u16);
/* Builds the selection screen's panels: merged entries, the item list (sized by a flag), and four template items. */ void initSelectionPanels(char *s) { s32 listCount = 0x14; func_80119D6C_code_800D4070(s, s+0x3014, 0x52, 0x52); func_8010DDE0_code_800D4070(s); listCount = 0x14; if (I(I(s,0x354),0x4614) & 2) listCount = F(u16,I(s,0x354),0x2ca2) + 0x15; func_80119E78_code_800D4070(s, s+0x3070, 0x43, 0x43, listCount); func_8011F58C_code_800D4070(s+0x3070, 0x1e); func_80100A5C_code_800D4070(s, s+0x36c8, 9, 0x4b, 0xb9); func_80100A5C_code_800D4070(s, s+0x30e8, 0x4a, 0x4f, 0x72); func_80100A5C_code_800D4070(s, s+0x33d8, 0x49, 0x4f, 0x72); func_80100A5C_code_800D4070(s, s+0x39b8, 0x48, 0x4e, 0x1f); }
