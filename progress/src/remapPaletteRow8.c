typedef struct { u8 pad[0x40]; s32 rowBytes; u8 pad2[0x4A4 - 0x44]; u8 remap[256]; } RemapImage;

/* Copies one 8-bit palette-index row, sending each index through the image's remap table. rowBytes is the row length. */
void remapPaletteRow8(RemapImage *img, u8 *srcRow, u8 *dstRow) {
    u8 *end = dstRow + img->rowBytes;
    while (dstRow < end) *dstRow++ = img->remap[*srcRow++];
}
