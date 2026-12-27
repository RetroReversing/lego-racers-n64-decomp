#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
void setWidgetTextById(void*,u16,s32), fitWindowToParent(void*,s32), setStatusLabel(void*,s32), refreshMenuPanelWithSubpanels(void*,s32);
static __inline__ void setDirtyFlag(void *w) { I(w,0x18) |= 0x40000000; }
typedef struct { char x[0x78]; } W;
typedef struct { char p[0x5040]; W w[3]; } S;

/* Sets up the widget panel: flags its widgets dirty, then sets the text, fit and status label. */
void setupWidgetPanel(S *s) {
    s32 i;
    setDirtyFlag((char*)s+0x4178);
    setDirtyFlag((char*)s+0x4864);
    setDirtyFlag((char*)s+0x36f0);
    i = 0;
    while (1) {
        if (i >= 3) break;
        setDirtyFlag(&s->w[i]);
        i++;
    }
    F(VT*,s,0)->e[18].f((char*)s + F(VT*,s,0)->e[18].d, (char*)s+0x36f0);
    refreshMenuPanelWithSubpanels((char*)s+0x4178, 4);
    setWidgetTextById((char*)s+0x3d0, 0x13, 1);
    fitWindowToParent((char*)s+0x3d0, 0x1e);
    setStatusLabel((char*)s+0x18d8, 0x10);
}
