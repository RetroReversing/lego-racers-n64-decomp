void freeColorTable(void*);
void freeMemBlock(void*);
typedef struct { char pad[0x18]; void* buffer; char p2[0x22-0x1C]; s16 bufferCount; char p3[0x40-0x24]; s32 palette; } PaletteObject;
/* Releases the palette and the memory block derived from it, then clears the block's count. */
void releaseDerivedBuffers(PaletteObject* self) {
    freeColorTable(&self->palette);
    if (self->buffer != 0) {
        freeMemBlock(self->buffer);
        self->buffer = 0;
    }
    self->bufferCount = 0;
}
