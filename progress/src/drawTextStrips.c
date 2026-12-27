#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s32 a, b, c, d; } R4;
s32 countWideLines(void*); void updateStringLength(void*), advanceLineCursor(void*), centerTextInRect(void*,s32,void*,R4*,R4*,s32), drawTextObject(void*,R4*,void*,s32,void*,s32,s32);

/* Draws a text box as a stack of n strips. Each strip covers one slice of the box height and is drawn shifted by the offset from a to b. */
s32 drawTextStrips(char *box, s32 *from, s32 *to) {
    R4 strip, shifted;
    s32 i, count, dx, dy;
    f32 pos, step;

    count = countWideLines(box + 0x64);
    pos = 0.0f;
    step = (f32)(I(box, 0x3c) - I(box, 0x34)) / (f32)count;
    dx = to[0] - from[0];
    dy = to[1] - from[1];
    updateStringLength(box + 0x64);
    for (i = 0; i < count; i++) {
        strip.a = 0;
        strip.b = (s32)pos;
        strip.d = (s32)(pos + step);
        strip.c = I(box, 0x38) - I(box, 0x30);
        centerTextInRect(box, I(box, 0x60), box + 0x64, &strip, &shifted, 0);
        shifted.b += dy;
        shifted.d += dy;
        shifted.a += dx;
        shifted.c += dx;
        drawTextObject(box, &shifted, to, I(box, 0x60), box + 0x64, 0, 0);
        advanceLineCursor(box + 0x64);
        pos += step;
    }
    return 0;
}
