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
/* Converts one row of packed source pixels to 24-bit RGB using the image's pixel format; with colour keying on, the key colour is replaced by keyColor. */ void convertRowToRgb(Img *this, u8 *src, u8 *dst) {
    GolSurfaceFormat *pf;
    u32 alpha;
    u32 pixel, red, green, blue;
    u32 i;
    if (this->unk94 != 0) {
        i = 0;
        pf = &this->pixelFormat;
        while (1) {
            u32 b3;
            if (i >= this->unk40) break;
            pixel = *src;
            src += this->unk6C & 1;
            pixel |= *src << 8;
            src += (this->unk6C >> 1) & 1;
            pixel |= *src << 16;
            src += (this->unk6C >> 2) & 1;
            b3 = *src;
            src += (this->unk6C >> 3) & 1;
            pixel |= b3 << 24;
            red = pixel & this->pixelFormat.maskRed;
            green = pixel & pf->maskGreen;
            blue = pixel & pf->maskBlue;
            red >>= this->unk74;
            green >>= this->unk78;
            blue >>= this->unk7C;
            if (red == this->unk98 && green == this->unk99 && blue == this->unk9A) {
                *dst++ = this->unkA0 >> 16;
                *dst++ = this->unkA0 >> 8;
                *dst++ = this->unkA0;
            } else {
                pixel = red << this->unk84;
                pixel |= green << this->unk88;
                pixel |= blue << this->unk8C;
                pixel |= this->unk70;
                *dst++ = pixel >> 16;
                *dst++ = pixel >> 8;
                *dst++ = pixel;
            }
            i++;
        }
    } else {
        i = 0;
        pf = &this->pixelFormat;
        while (1) {
            u32 b3;
            if (i >= this->unk40) break;
            pixel = *src;
            src += this->unk6C & 1;
            pixel |= *src << 8;
            src += (this->unk6C >> 1) & 1;
            pixel |= *src << 16;
            src += (this->unk6C >> 2) & 1;
            b3 = *src;
            src += (this->unk6C >> 3) & 1;
            pixel |= b3 << 24;
            red = pixel & this->pixelFormat.maskRed;
            green = pixel & pf->maskGreen;
            blue = pixel & pf->maskBlue;
            alpha = pixel & pf->maskAlpha;
            red >>= this->unk74;
            green >>= this->unk78;
            blue >>= this->unk7C;
            alpha >>= this->unk80;
            pixel = red << this->unk84;
            pixel |= green << this->unk88;
            pixel |= blue << this->unk8C;
            pixel |= alpha << this->unk90;
            *dst++ = pixel >> 16;
            *dst++ = pixel >> 8;
            *dst++ = pixel;
            i++;
        }
    }
}
