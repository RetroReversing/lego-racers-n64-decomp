#define t ((char*)s+0x1fc)
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d

typedef struct { s32 x[4]; } StringBuf; void releaseStringBuffer(void*,s32), initItemB(void*), setNameSpan(void*,void*,s32), resetWideStringLength(void*), measureTextWidth(s32,void*,void*,void*), setElementWidth(void*,u32), setElementHeight(void*,s32); u16 *textCharPtr(void*,s32);
#define labelText ((char*)s+0x1fc)
static __inline__ u16 textLength(void *a) { return F(u16,a,8) - F(u16,a,6); }
/* Sets the label's width to the widest character of its text, measured with the label's font. */
void fitLabelWidth(void *s) { u16 charBuf[2]; StringBuf stringBuf; u32 width, height, maxWidth; s32 i; initItemB(&stringBuf); maxWidth = 0; charBuf[0] = *textCharPtr(labelText, 0); charBuf[1] = 0; setNameSpan(&stringBuf, charBuf, 2); resetWideStringLength(&stringBuf); i = 0; while (1) { if (i >= textLength(labelText)) break; charBuf[0] = *textCharPtr(labelText, i); measureTextWidth(I(s,0x214), &stringBuf, &width, &height); if (maxWidth < width) maxWidth = width; i++; } setElementWidth((char*)s+0x23c, maxWidth); setElementHeight((char*)s+0x23c, 2); releaseStringBuffer(&stringBuf, 2); }
