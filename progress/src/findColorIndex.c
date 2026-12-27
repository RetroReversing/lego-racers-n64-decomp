typedef struct { u8 r, g, b, a; } ColorRGBA;
typedef struct { s32 pad0; ColorRGBA *data; u32 count; } P;
/* Returns the index of the first palette entry that matches the RGBA color, or -1 if none does. */ s32 findColorIndex(P *this, u8 *rgbaBytes) {
    ColorRGBA *target = (ColorRGBA *)rgbaBytes;
    u32 index;
    for (index = 0; index < this->count; index++) {
        if (this->data[index].r != target->r)
            continue;
        if (this->data[index].g != target->g)
            continue;
        if (this->data[index].b != target->b)
            continue;
        if (this->data[index].a != target->a)
            continue;
        return index;
    }
    return -1;
}
