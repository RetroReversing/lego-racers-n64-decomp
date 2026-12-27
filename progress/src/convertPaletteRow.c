typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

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
    s32 orMask;
    s32 redShiftRight;
    s32 greenShiftRight;
    s32 blueShiftRight;
    s32 unk80;
    s32 redShiftLeft;
    s32 greenShiftLeft;
    s32 blueShiftLeft;
    s32 unk90;
    s32 colorKeyEnabled;
    u8 colorKeyR;
    u8 colorKeyG;
    u8 colorKeyB;
    u8 unk9B;
    u8 unk9C;
    u8 unk9D;
    u8 unk9E;
    u8 unk9F;
    u32 colorKeyValue;
    ColorRGBA palette[256];
    u8 unk4A4[0x100];
    s32 unk5A4;
    s32 unk5A8;
} Img;

/* Converts one row of palette indices to packed 16-bit pixels, shifting each RGB channel into place. With color keying on, the key colour becomes colorKeyValue. */
void convertPaletteRow(Img *img, u8 *src, u16 *dst) {
    ColorRGBA *e;
    s32 red, green, blue;
    u32 color;
    u16 *end = dst + img->pixelCount;

    if (img->colorKeyEnabled != 0) {
        while (dst < end) {
            e = &img->palette[*src++];
            red = e->r >> img->redShiftRight;
            green = e->g >> img->greenShiftRight;
            blue = e->b >> img->blueShiftRight;
            if (red == img->colorKeyR && green == img->colorKeyG && blue == img->colorKeyB) {
                *dst++ = img->colorKeyValue;
            } else {
                color = red << img->redShiftLeft;
                color |= green << img->greenShiftLeft;
                color |= blue << img->blueShiftLeft;
                color |= img->orMask;
                *dst++ = color;
            }
        }
    } else {
        while (dst < end) {
            e = &img->palette[*src++];
            red = e->r >> img->redShiftRight;
            green = e->g >> img->greenShiftRight;
            blue = e->b >> img->blueShiftRight;
            color = red << img->redShiftLeft;
            color |= green << img->greenShiftLeft;
            color |= blue << img->blueShiftLeft;
            *dst++ = color;
        }
    }
}
