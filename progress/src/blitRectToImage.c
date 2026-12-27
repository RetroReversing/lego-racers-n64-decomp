typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } ImageVtEntry;
typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct {
    u8 unk00[0x16];
    u16 bitsPerPixel;
    u8 *data;
    u32 unk1C;
    u16 pitch;
    u16 flags;
    u16 unk24, width, height;
    ImageVtEntry *vt;
} Image;

/* Copies the part of srcRect that fits inside img at (dstX, dstY). srcPitch is the source row size in bytes.
   Handles 4-bit pixels (two per byte) and whole-byte pixels. Locks the pixel buffer through the vtable
   unless flags bit 2 says it is already mapped. */
void blitRectToImage(Image *img, u32 dstX, u32 dstY, u8 *src, s32 srcPitch, Rect *srcRect) {
    u8 *dst; s32 dstPitch; u8 *dstByte, *srcByte; u32 w, h, row, col, bpp, rowBytes; s32 locked;
    if (srcRect->x0 < srcRect->x1 && srcRect->y0 < srcRect->y1) {
        w = srcRect->x1 - srcRect->x0; h = srcRect->y1 - srcRect->y0;
        if (dstX < img->width && dstY < img->height) {
            if (dstX + w > img->width) w = img->width - dstX;
            if (dstY + h > img->height) h = img->height - dstY;
            locked = 0;
            if (img->flags & 2) { dst = img->data; dstPitch = img->pitch; }
            else { img->vt[2].f((char *)img + img->vt[2].d, &dst, &dstPitch, 2); locked = 1; }
            if (img->bitsPerPixel == 4) {
                u32 dstMaskStart, dstShiftStart, srcMaskStart, srcShiftStart, dstMask, dstShift, srcMask, srcShift;
                src += srcPitch * srcRect->y0; dst += dstPitch * dstY;
                if (dstX & 1) { dstMaskStart = 0xF0; dstShiftStart = 0; } else { dstMaskStart = 0xF; dstShiftStart = 4; }
                if (srcRect->x0 & 1) { srcMaskStart = 0xF; srcShiftStart = 0; } else { srcMaskStart = 0xF0; srcShiftStart = 4; }
                for (row = 0; row < h; row++) {
                    dstMask = dstMaskStart; dstShift = dstShiftStart; srcMask = srcMaskStart; srcShift = srcShiftStart;
                    for (col = 0; col < w; col++) {
                        dstByte = dst + ((dstX + col) >> 1); srcByte = src + ((srcRect->x0 + col) >> 1);
                        *dstByte = (*dstByte & dstMask) | (((*srcByte & srcMask) >> srcShift) << dstShift);
                        dstMask = ~dstMask; srcMask = ~srcMask; dstShift ^= 4; srcShift ^= 4;
                    }
                    dst += dstPitch; src += srcPitch;
                }
            } else {
                bpp = img->bitsPerPixel >> 3;
                src += bpp * srcRect->x0; src += srcPitch * srcRect->y0; dst += bpp * dstX; dst += dstPitch * dstY;
                rowBytes = w * bpp;
                for (row = 0; row < h; row++) {
                    u8 *rowEnd; dstByte = dst; rowEnd = dst + rowBytes; srcByte = src;
                    while (dstByte < rowEnd) *dstByte++ = *srcByte++;
                    dst += dstPitch; src += srcPitch;
                }
            }
            if (locked) img->vt[3].f((char *)img + img->vt[3].d);
        }
    }
}
