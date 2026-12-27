#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void toRectLocalPoint(void*,s32*,s32*); s32 pointInBounds(void*,s32,s32); typedef struct { char p[0x18]; u32 a:1; u32 f:1; u32 z:30; } S;
/* Returns 1 if the point (px, py) hits the widget or one of its children for message msg, converting the point to local coordinates first. */
s32 hitTestWidget(S *widget, s32 msg, s32 px, s32 py) { void *child = F(void*,widget,4); s32 x = px, y = py; s32 hit; toRectLocalPoint(widget,&x,&y); hit = 0; if (widget->f) hit = pointInBounds(widget,x,y) != 0; if (hit) { for (; child; child = F(void*,child,0x10)) if (VCO(child,0x54,9), msg, x, y)) return 1; hit = VCO(widget,0x54,12), msg, x, y); if (hit) return 1; } return 0; }
