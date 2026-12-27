#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void copyWideString(void*,s32), measureTextWidth(s32,void*,s32*,s32*), wrapTextBlock(void*,s32,s32), measureTextBlock(s32,void*,s32,s32,f32,f32,s32*,s32*);
/* Lays out a text block at its origin. If a fixed width is set and the text fits, it is left alone; otherwise the text is measured and the block's right/bottom bounds (or its scale) are updated, and a block that does not fit is handed to wrapTextBlock. */
void layoutTextBlock(void *block, s32 text, s32 force) { s32 textW, textH; copyWideString((char*)block+0x64, text); if (I(block,0x38)) { measureTextWidth(I(block,0x60), (char*)block+0x64, &textW, &textH); if (textW < I(block,0x38) - I(block,0x30)) { I(block,0x74) = 0; wrapTextBlock(block, text, force); return; } } I(block,0x74) = 1; measureTextBlock(I(block,0x60), (char*)block+0x64, I(block,0x70), 0, F(f32,block,0x40), F(f32,block,0x44), &textW, &textH); if (I(block,0x38) == 0 || I(block,0x3c) == 0 || force) { s32 right = I(block,0x30) + textW, bottom = I(block,0x34) + textH; I(block,0x38) = right; I(block,0x3c) = bottom; } else { s32 remaining = I(block,0x3c) - I(block,0x34); if ((u32)remaining < (u32)textH) F(f32,block,0x44) = (f32)remaining / (f32)textH; } }
