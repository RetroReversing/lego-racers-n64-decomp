#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void setWidgetTextById(void*,u16,s32), fitWindowToParent(void*,s32), setStatusLabel(void*,s32), refreshMenuPanelWithSubpanels(void*,s32); static __inline__ void markWidgetDirty(void *w) { I(w,0x18) |= 0x40000000; }
/* Refreshes a panel: sets its title text, fits the window, updates the status label, and marks its child widgets dirty. */
void refreshPanelWidgets(char *panel) { setWidgetTextById(panel+0x3d0, 0x11, 1); fitWindowToParent(panel+0x3d0, 0x1e); setStatusLabel(panel+0x18d8, 0x10); markWidgetDirty(panel+0x1bc8); markWidgetDirty(panel+0x25bc); markWidgetDirty(panel+0x3600); markWidgetDirty(panel+0x3678); VCO(panel,0,18), panel+0x1bc8); VCO(panel,0,18), panel+0x25bc); refreshMenuPanelWithSubpanels(panel+0x1bc8, 4); }
