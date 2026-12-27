typedef struct { u8 r, g, b, a; } ColorRGBA;
typedef struct { u32 maskRed, maskGreen, maskBlue, maskAlpha, unk10; u16 paletteMask, bitDepth; } GolSurfaceFormat;
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    ColorRGBA *unkC;
    u8 file[0x30];
    u32 unk40;
    u32 unk44;
    u32 unk48;
    GolSurfaceFormat pixelFormat;
    s32 unk64;
    u32 unk68;
    u32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 unk9C;
    u8 unk9D;
    u8 unk9E;
    u8 unk9F;
    u32 unkA0;
    ColorRGBA palette[256];
    u8 unk4A4[0x100];
    s32 unk5A4;
    s32 unk5A8;
} Img;

/* Converts a row of source pixels, gathered byte by byte, from the image's source format into its target format. */
void convertImgPixels(Img *img, u8 *src, u32 *dst)
{
    GolSurfaceFormat *format;
    u32 alpha;
    u32 pixel, red, green, blue;
    u32 *end = dst + img->unk40;

    if (img->unk94 != 0) {
        format = &img->pixelFormat;
        while (1) {
            u32 byte3;

            if (dst >= end) {
                break;
            }
            pixel = *src;
            src += img->unk6C & 1;
            pixel |= *src << 8;
            src += (img->unk6C >> 1) & 1;
            pixel |= *src << 16;
            src += (img->unk6C >> 2) & 1;
            byte3 = *src;
            src += (img->unk6C >> 3) & 1;
            pixel |= byte3 << 24;
            red = pixel & img->pixelFormat.maskRed;
            green = pixel & format->maskGreen;
            blue = pixel & format->maskBlue;
            red >>= img->unk74;
            green >>= img->unk78;
            blue >>= img->unk7C;
            if (red == img->unk98 && green == img->unk99 && blue == img->unk9A) {
                *dst = img->unkA0;
                dst++;
            } else {
                pixel = red << img->unk84;
                pixel |= green << img->unk88;
                pixel |= blue << img->unk8C;
                pixel |= img->unk70;
                *dst = pixel;
                dst++;
            }
        }
    } else {
        format = &img->pixelFormat;
        while (1) {
            u32 byte3;

            if (dst >= end) {
                break;
            }
            pixel = *src;
            src += img->unk6C & 1;
            pixel |= *src << 8;
            src += (img->unk6C >> 1) & 1;
            pixel |= *src << 16;
            src += (img->unk6C >> 2) & 1;
            byte3 = *src;
            src += (img->unk6C >> 3) & 1;
            pixel |= byte3 << 24;
            red = pixel & img->pixelFormat.maskRed;
            green = pixel & format->maskGreen;
            blue = pixel & format->maskBlue;
            alpha = pixel & format->maskAlpha;
            red >>= img->unk74;
            green >>= img->unk78;
            blue >>= img->unk7C;
            alpha >>= img->unk80;
            pixel = red << img->unk84;
            pixel |= green << img->unk88;
            pixel |= blue << img->unk8C;
            pixel |= alpha << img->unk90;
            *dst = pixel;
            dst++;
        }
    }
}
