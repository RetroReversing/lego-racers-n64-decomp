typedef struct { char pad[0x14]; u16 paletteMask; } GolSurfaceFormatFields;

/* Returns how many consecutive bits are set in the palette mask, counting from its lowest set bit. Returns 0 for an empty mask. */
s32 bitWidthPaletteMask__16GolSurfaceFormat(GolSurfaceFormatFields *self) {
    u32 mask;
    s32 width;

    if (self->paletteMask == 0) {
        return 0;
    }
    mask = self->paletteMask;
    while (!(mask & 1)) {
        mask >>= 1;
    }
    width = 0;
    while (mask & 1) {
        mask >>= 1;
        width++;
    }
    return width;
}
