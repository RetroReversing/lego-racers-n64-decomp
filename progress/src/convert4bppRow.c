typedef struct { u8 pad[0x40]; s32 w; u8 p2[0x4A4 - 0x44]; u8 lut[16]; } O;
/* Expands a row of packed 4-bit pixels into 8-bit values through the converter's 16-entry lookup table, writing high nibble then low nibble. */ void convert4bppRow(O *converter, u8 *src, u8 *dst) {
    u8 *dstLow = dst + 1;
    u8 *rowEnd = dst + converter->w;
    while (dstLow < rowEnd) {
        *dst = converter->lut[*src >> 4];
        dst += 2;
        *dstLow = converter->lut[*src & 0xF];
        dstLow += 2;
        src++;
    }
    if (dst < rowEnd) *dst = converter->lut[*src & 0xF];
}
