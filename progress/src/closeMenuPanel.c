#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void closeMenuItem(void*,s32);
/* Closes a menu panel: clears its selection, then closes the panel's item and, when closeChild is set, the child item too. */
void closeMenuPanel(void *menu, s32 closeChild) { void *item; if (I(menu,0x50) < 0) return; item = (char*)menu + 0x1ac; I(menu,0x5e4) = -1; if (F(u8,item,0x12c) & 4) { VCO(menu,0x54,31)); if (closeChild) { closeMenuItem(item, 2); VCO(menu,0x54,23), 0); } } else closeMenuItem((char*)menu + 0x3c8, 2); }
