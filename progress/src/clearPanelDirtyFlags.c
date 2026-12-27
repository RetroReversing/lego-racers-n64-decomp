#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

static __inline__ void clearDirtyFlag(void *obj) { I(obj,0x18) &= 0xbfffffff; } typedef struct { char x[0x78]; } PanelWidget; typedef struct { char p[0x5040]; PanelWidget w[3]; } PanelObject;
/* Clears the dirty flag on the panel's three fixed sub-objects and on its three widgets. */
void clearPanelDirtyFlags(PanelObject *panel) { s32 i; clearDirtyFlag((char*)panel+0x4178); clearDirtyFlag((char*)panel+0x4864); clearDirtyFlag((char*)panel+0x36f0); i = 0; while (1) { if (i >= 3) break; clearDirtyFlag(&panel->w[i]); i++; } }
