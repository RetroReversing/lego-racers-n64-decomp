typedef struct { u8 r, g, b, a; } ColorRGBA;
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    ColorRGBA *unkC;
    u8 file[0x30];
    u32 pixelCount;
    u32 unk44;
    u32 unk48;
    u8 pixelFormat[0x18];
    s32 unk64;
    u32 unk68;
    u32 unk6C;
    s32 alphaBits;
    s32 redDownShift;
    s32 greenDownShift;
    s32 blueDownShift;
    s32 unk80;
    s32 redUpShift;
    s32 greenUpShift;
    s32 blueUpShift;
    s32 unk90;
    s32 useColorKey;
    u8 keyR;
    u8 keyG;
    u8 keyB;
    u8 unk9B;
    u8 unk9C;
    u8 unk9D;
    u8 unk9E;
    u8 unk9F;
    u32 keyPixel;
    ColorRGBA palette[256];
    u8 unk4A4[0x100];
    s32 unk5A4;
    s32 unk5A8;
} Img;

/* Converts one row of 4-bit palette indices (two per byte, high nibble first)
   into 16-bit pixels. Colors are shifted into place per channel, and a palette
   entry equal to the color key becomes keyPixel. */
void convertIndexedRow4(Img *img, u8 *indices, u16 *out) {
    ColorRGBA *entry;
    s32 red, green, blue;
    u32 pixel;
    u16 *end = out + img->pixelCount;
    if (img->useColorKey != 0) {
        while (out + 1 < end) {
            entry = &img->palette[*indices >> 4];
            red = entry->r >> img->redDownShift;
            green = entry->g >> img->greenDownShift;
            blue = entry->b >> img->blueDownShift;
            if (red == img->keyR && green == img->keyG && blue == img->keyB) {
                *out++ = img->keyPixel;
            } else {
                pixel = red << img->redUpShift;
                pixel |= green << img->greenUpShift;
                pixel |= blue << img->blueUpShift;
                pixel |= img->alphaBits;
                *out++ = pixel;
            }
            entry = &img->palette[*indices++ & 0xf];
            red = entry->r >> img->redDownShift;
            green = entry->g >> img->greenDownShift;
            blue = entry->b >> img->blueDownShift;
            if (red == img->keyR && green == img->keyG && blue == img->keyB) {
                *out++ = img->keyPixel;
            } else {
                pixel = red << img->redUpShift;
                pixel |= green << img->greenUpShift;
                pixel |= blue << img->blueUpShift;
                pixel |= img->alphaBits;
                *out++ = pixel;
            }
        }
        if (out < end) {
            entry = &img->palette[*indices >> 4];
            red = entry->r >> img->redDownShift;
            green = entry->g >> img->greenDownShift;
            blue = entry->b >> img->blueDownShift;
            if (red == img->keyR && green == img->keyG && blue == img->keyB) {
                *out = img->keyPixel;
            } else {
                pixel = red << img->redUpShift;
                pixel |= green << img->greenUpShift;
                pixel |= blue << img->blueUpShift;
                pixel |= img->alphaBits;
                *out = pixel;
            }
        }
    } else {
        while (out + 1 < end) {
            entry = &img->palette[*indices >> 4];
            red = entry->r >> img->redDownShift;
            green = entry->g >> img->greenDownShift;
            blue = entry->b >> img->blueDownShift;
            pixel = red << img->redUpShift;
            pixel |= green << img->greenUpShift;
            pixel |= blue << img->blueUpShift;
            *out++ = pixel;
            entry = &img->palette[*indices++ & 0xf];
            red = entry->r >> img->redDownShift;
            green = entry->g >> img->greenDownShift;
            blue = entry->b >> img->blueDownShift;
            pixel = red << img->redUpShift;
            pixel |= green << img->greenUpShift;
            pixel |= blue << img->blueUpShift;
            *out++ = pixel;
        }
        if (out < end) {
            entry = &img->palette[*indices >> 4];
            red = entry->r >> img->redDownShift;
            green = entry->g >> img->greenDownShift;
            blue = entry->b >> img->blueDownShift;
            pixel = red << img->redUpShift;
            pixel |= green << img->greenUpShift;
            pixel |= blue << img->blueUpShift;
            *out = pixel;
        }
    }
}
