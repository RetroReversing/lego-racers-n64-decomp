#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void closeActiveSubItem(void*,void*,s32);
#define OK s32 ok = 0; if ((F(u8,s,0x12c) & 1) && (F(u8,s,0x12c) & 4) && ((F(u8,s,0x12c) & 2) || I(s,0x9ec))) ok = 1;
/* Handles a picked menu item: if it is the selected one, runs its exit calls, clears the selection and closes the menu when its state allows. */ void *menuItemActivated(void *s, void *item, s32 action) { s32 itemId = I(item,4); if (I(s,0x1a0) != itemId) return 0; itemId = VCO(s,0x54,29), itemId, action); itemId = VCO(s,0x54,30), itemId); I(s,0x1a0) = 0; { OK if (ok) closeActiveSubItem(s, item, itemId); } VCO(s,0x54,23), 0); return s; }
