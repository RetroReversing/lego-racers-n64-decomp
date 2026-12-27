typedef struct { u8 r, g, b, a; } C;
typedef struct { s32 n; C *d; } T;
/* Copies num RGBA colors from the palette, starting at index start, into the byte buffer. */
void copyPaletteColors(T *palette, u8 *bytes, s32 start, u32 num) {
    C *dst = (C *)bytes;
    u32 i;

    for (i = 0; i < num; i++) {
        dst[i].r = palette->d[i + start].r;
        dst[i].g = palette->d[i + start].g;
        dst[i].b = palette->d[i + start].b;
        dst[i].a = palette->d[i + start].a;
    }
}
