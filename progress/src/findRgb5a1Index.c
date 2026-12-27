typedef struct { s32 z; u16 *p; u32 n; } O;
/* Packs RGBA bytes to a 16-bit RGB5A1 value and returns its index in the palette, or -1 if it is absent. */ s32 findRgb5a1Index(O *palette, u8 *rgba) {
    u32 index = 0;
    u16 color = ((rgba[0] & 0xF8) << 8) | ((rgba[1] & 0xF8) << 3) | ((rgba[2] & 0xF8) >> 2) | (rgba[3] >> 7);
    for (; index < palette->n; index++) {
        if (palette->p[index] == color) return index;
    }
    return -1;
}
