#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { u8 a,b,c,d; } C4;
void drawWrappedText(void*,s32,s32,s32,s32,s32,s32,f32,f32,s32,void*,s32);
/* Draws a text object's string into dst: wrapped to wrapWidth when it is set, otherwise sized to rect and sent to the object's draw slot 28. */
void drawTextObject(void *obj, s32 *rect, s32 style, void *dst, s32 color, s32 wrapWidth, s32 extra) {
    F(C4,dst,0x38) = F(C4,obj,0x28);
    if (wrapWidth) {
        drawWrappedText(dst, color, I(obj,0x20), rect[0], rect[1], wrapWidth, 0, F(f32,obj,0x40), F(f32,obj,0x44), style, (char*)obj+0x28, extra);
    } else {
        s32 w = rect[2] - rect[0];
        void *o = F(void*,obj,0x20);
        s32 h = rect[3] - rect[1];
        ((void(*)(void*,s32,void*,s32,s32,f32,f32,s32,s32))F(VT*,o,0x12c)->e[28].f)((char*)o + F(VT*,o,0x12c)->e[28].d, color, dst, rect[0], rect[1], (f32)w, (f32)h, style, 0);
    }
}
