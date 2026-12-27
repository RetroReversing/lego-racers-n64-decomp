typedef struct { u8 r, g, b, a; } C;
typedef struct { s32 x; u16 *t; } S;
/* Converts count RGBA8888 colors to RGBA5551 16-bit pixels, written into dst->t from dstIndex. */ void convertRgba32ToRgba16(S *dst, C *colors, s32 dstIndex, u32 count) {
    u32 i;
    for (i = 0; i < count; i++) {
        u8 r = colors[i].r, g = colors[i].g, b = colors[i].b, a = colors[i].a;
        dst->t[i + dstIndex] = ((r & 0xF8) << 8) | ((g & 0xF8) << 3) | ((b & 0xF8) >> 2) | (a >> 7);
    }
}
