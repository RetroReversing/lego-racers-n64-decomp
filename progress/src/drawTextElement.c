#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void updateStringLength(void*), drawTextObject(void*,s32*,void*,s32,void*,s32,s32); s32 drawTextStrips(void*,void*,void*);
/* Draws a text element offset from the camera position, as a boxed text object or as plain strips. */
s32 drawTextElement(void *text, s32 *camera, s32 *pos) { s32 result; if (I(text,0x74)) { s32 rect[4]; s32 dy, dx; void *str = (char*)text+0x64; dx = pos[0] - camera[0]; dy = pos[1] - camera[1]; updateStringLength(str); rect[1] = dy; rect[3] = dy + I(text,0x3c) - I(text,0x34); rect[0] = dx; rect[2] = dx + I(text,0x38) - I(text,0x30); drawTextObject(text, rect, pos, I(text,0x60), str, I(text,0x70), I(I(text,0x58),0x10)); result = 0; } else result = drawTextStrips(text, camera, pos); return result; }
