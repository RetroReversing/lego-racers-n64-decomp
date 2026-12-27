typedef struct { u8 r, g, b, a; } ColorRGBA;
/* Converts count 16-bit RGB5A1 pixels from the source image (starting at start) into 8-bit RGBA colors written to dst. */ void convertRgb5a1ToRgba(u8 *this, u8 *out, s32 start, u32 count) {
    ColorRGBA *colors = (ColorRGBA *)out;
    u32 i = 0;
    if (count != 0) {
        do {
            u16 pixel;
            s32 green6;
            u16 pixel2;
            s32 blueBits;
            s32 blueLow;
            colors[i].r = ((*(u16 **)(this + 4))[i + start] & 0xF800) >> 8;

            pixel = (*(u16 **)(this + 4))[i + start];
            green6 = pixel & 0x40;
            colors[i].g = ((pixel & 0x7C0) >> 3) | (green6 << 2) | (green6 << 1) | green6;

            pixel2 = (*(u16 **)(this + 4))[i + start];
            colors[i].a = 0;
            blueBits = pixel2 & 0x3E;
            blueLow = pixel2 & 0x2;
            colors[i].b = (blueBits << 2) | (blueLow << 2) | (blueLow << 1) | blueLow;

            if ((*(u16 **)(this + 4))[i + start] & 0x1) {
                colors[i].a = 0xFF;
            }
            i++;
        } while (i < count);
    }
}
