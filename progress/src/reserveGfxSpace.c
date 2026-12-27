typedef struct { u32 w0, w1; } Gfx;
typedef struct { s32 unk0; s32 active; s32 unk8; u32 capacity; u32 count; Gfx *buffer; } GfxBuffer;

/* Checks that the buffer has room for `needed` more commands (keeping 2 spare entries).
 * On success, returns the next free slot through `out` and marks the buffer active. */
s32 reserveGfxSpace(GfxBuffer *this, Gfx **out, u32 needed) {
    if (this->capacity - this->count - 2 < needed) {
        return 0;
    }
    *out = &this->buffer[this->count];
    this->active = 1;
    return 1;
}
