typedef struct ImgRowRemap {
    u8 pad[0x40];
    s32 width;
    u8 pad2[0x4A4 - 0x44];
    u8 indexMap[16];
} ImgRowRemap;

/* Copies one 4bpp row, two pixels per byte, passing each palette index through indexMap. */
void copyRow4bppRemapped(ImgRowRemap *img, u8 *src, u8 *dst) {
    u8 *end = dst + ((u32)(img->width + 1) >> 1);
    u8 v;
    for (; dst < end; dst++, src++) {
        v = img->indexMap[*src & 0xF];
        *dst = v;
        *dst = v | (img->indexMap[*src >> 4] << 4);
    }
}
