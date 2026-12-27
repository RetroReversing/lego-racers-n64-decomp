typedef struct { u8 pad00[0x40]; u32 width; } ImageHeader;

/* Halves two source rows horizontally into dst. Each output pixel is the top-left pixel when the top pair matches, else the bottom-left pixel when it matches either top pixel, else the bottom-right pixel. */
void downsampleTwoRows(ImageHeader *img, u8 *top, u8 *bottom, u8 *dst) {
    s32 px[4];
    u32 count = img->width >> 1;
    u8 *cursor = dst;
    u8 *end = cursor + count;
    if (cursor < end) {
        if (img) { bottom--; top--; } else { bottom--; top--; }
        dst--;
        do {
            dst++; top += 2; px[0] = top[-1]; cursor++; px[1] = top[0]; bottom += 2;
            if (px[1] == px[0]) *dst = (u8)px[1];
            else { px[2] = bottom[-1]; if (px[2] == px[0] || px[2] == px[1]) *dst = (u8)px[2]; else *dst = bottom[0]; }
        } while (cursor < end);
    }
}
