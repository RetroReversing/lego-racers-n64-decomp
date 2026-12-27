typedef struct { u8 r, g, b, a; } ColorRGBA;
typedef struct { s32 pad0; ColorRGBA *data; } P;
/* Copies count RGBA colours from colors into the palette starting at firstIndex (alpha included). */ void copyColorEntries(P *this, ColorRGBA *colors, s32 firstIndex, u32 count) {
    ColorRGBA *srcColors = colors;
    u32 i;
    for (i = 0; i < count; i++) {
        this->data[i + firstIndex].r = srcColors[i].r;
        this->data[i + firstIndex].g = srcColors[i].g;
        this->data[i + firstIndex].b = srcColors[i].b;
        this->data[i + firstIndex].a = srcColors[i].a;
    }
}
