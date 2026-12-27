typedef struct { s16 delta; s16 unk2; void *(*fn)(); } VTableEntry;
typedef struct { s32 x, y, z; } Vec3;
typedef struct { f32 scale; f32 height; u8 pad0[0xC]; Vec3 position; u8 pad1[0x2C - 0x20]; f32 extentSqX, extentSqZ; VTableEntry *vtable; } AnchorOutput;
typedef struct { VTableEntry *vtable; } Factory;
typedef struct { u8 pad0[0x14]; Factory *factory; u8 pad1[4]; s32 scaleBits; u8 pad2[4]; f32 height; u8 pad3[4]; u16 initArg, objectType; AnchorOutput *output; f32 extentX, extentZ; Vec3 position; u32 flags; } AnchorSource;
void setObjectScale(AnchorOutput *, s32);
/* Creates the anchor's output object once, from the factory. Then it applies the scale, height and squared extents, and sets the output position from the anchor (flag bit 0) or from the caller's position. */
void createAnchorOutput(AnchorSource *src, Vec3 *pos) {
    if (src->output != 0) return;
    src->output = src->factory->vtable[9].fn((u8 *)src->factory + src->factory->vtable[9].delta, src->objectType);
    src->output->vtable[2].fn((u8 *)src->output + src->output->vtable[2].delta, src->initArg);
    setObjectScale(src->output, src->scaleBits);
    src->output->height = src->height;
    { f32 a = src->extentX * src->extentX; f32 b = src->extentZ * src->extentZ; AnchorOutput *out = src->output; out->extentSqX = a; out->extentSqZ = b; }
    src->flags &= ~8;
    if (src->flags & 1) src->output->position = src->position;
    else src->output->position = *pos;
}
