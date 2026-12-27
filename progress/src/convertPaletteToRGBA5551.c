typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { u8 r, g, b, a; } C;
typedef struct { s32 x; u16 *t; u32 n; } S;

/* Converts a source's colours from RGBA8888 to N64 RGBA5551 into the palette's table: the source reports its colour count and supplies each colour in turn. */
void convertPaletteToRGBA5551(S *palette, O *source) {
    u32 i = 0;
    C c;
    if ((palette->n = (u32)source->vt[7].f((u8 *)source + source->vt[7].d)) != 0) {
        do {
            source->vt[3].f((u8 *)source + source->vt[3].d, &c, i);
            palette->t[i] = ((c.r & 0xF8) << 8) | ((c.g & 0xF8) << 3) | ((c.b & 0xF8) >> 2) | (c.a >> 7);
            i++;
        } while (i < palette->n);
    }
}
