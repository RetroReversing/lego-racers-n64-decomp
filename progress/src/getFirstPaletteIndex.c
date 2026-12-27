typedef struct { char pad[0x14]; u16 paletteMask; } SurfaceFormat;

/* Returns the index of the lowest set bit in the palette mask, or 32 when no palette bit is set. */
s32 getFirstPaletteIndex(SurfaceFormat *format) {
    u32 mask;
    s32 count;
    if (format->paletteMask == 0) {
        return 32;
    }
    mask = format->paletteMask;
    count = 0;
    while (!(mask & 1)) {
        mask >>= 1;
        count++;
    }
    return count;
}
