#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { s32 x[4]; } TextBuffer; void releaseStringBuffer(void*,s32), initItemB(void*), copyNameToTable(s32,void*,u16);
/* Copies the name with the given id from the widget's name table into a scratch buffer, then passes it with arg to the child's text setter (slot 18). */
void setWidgetTextById(void *widget, u16 nameId, s32 arg) { TextBuffer text; initItemB(&text); copyNameToTable(I(widget,0x5c), &text, nameId); VCO(widget,0x54,18), &text, arg); releaseStringBuffer(&text, 2); }
