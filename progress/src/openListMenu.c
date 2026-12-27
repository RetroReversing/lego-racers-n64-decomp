#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void setupNamedPanel(void*,void*,s32), refreshMenuPanel(void*,s32); s32 buildListPage(void*,void*,s32,s32*); static __inline__ void hide(void *o) { I(o,0x18) &= 0xbfffffff; }
/* Opens the list menu: builds its page, then shows the panel for the current state and hides the other one. */
s32 openListMenu(char *menu, char *state, s32 pageIndex) { s32 pageArgs[3]; pageArgs[0] = 1; pageArgs[1] = 1; pageArgs[2] = 0xffff3; if (!I(state,0x459c)) setupNamedPanel(menu, state, 0); if (!buildListPage(menu, state, pageIndex, pageArgs)) return 0; VCO(menu,0,33)); if (I(state,0x4614) & 2) { I(menu,0x2618) = 1; if (!I(state,0x2ca0)) { hide(menu+0x30e8); refreshMenuPanel(menu+0x33d8, 0); } else { hide(menu+0x33d8); refreshMenuPanel(menu+0x30e8, 0); } } else { hide(menu+0x33d8); refreshMenuPanel(menu+0x30e8, 0); } return 1; }
