typedef struct { u8 r, g, b, a; } ColorRGBA;
typedef struct { s32 pad0; ColorRGBA *data; } ColorTable;
/* Copies one RGBA colour entry of the table into the destination byte buffer. */
void copyColorEntryToBytes(ColorTable *table, u8 *dest, s32 entryIndex) {
    ColorRGBA *destColor = (ColorRGBA *)dest;
    destColor->r = table->data[entryIndex].r;
    destColor->g = table->data[entryIndex].g;
    destColor->b = table->data[entryIndex].b;
    destColor->a = table->data[entryIndex].a;
}
