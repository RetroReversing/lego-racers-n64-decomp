typedef struct { u8 pad[0x40]; s32 width; u8 p2[0x4A4 - 0x44]; u8 lut[16]; } ImageConvertCtx;
/* Converts one row of 4-bit pixels: each source byte holds two indices, which are mapped through lut and packed into one destination byte. */
void convertNibbleRow(ImageConvertCtx *ctx, u8 *src, u8 *dst) {
    u8 *end = dst + ((u32)(ctx->width + 1) >> 1);
    u8 v;
    for (; dst < end; dst++, src++) {
        v = ctx->lut[*src & 0xF];
        *dst = v;
        *dst = v | (ctx->lut[*src >> 4] << 4);
    }
}
