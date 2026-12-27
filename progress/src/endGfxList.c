typedef struct { u32 w0, w1; } Gfx;
typedef struct { s32 segment; s32 active; s32 pad8; u32 capacity; u32 count; Gfx *buffer; } GfxSlot;
void osWritebackDCache(void *, s32);

/* Ends a display list slot: optionally adds a 0xE9 command, appends G_ENDDL (0xDF), then writes the list back to RAM. */
void endGfxList(GfxSlot *slot, s32 withExtraCmd) {
    Gfx *cmd;
    if (slot->count >= slot->capacity - 2) {
        slot->count = slot->capacity - 2;
    }
    cmd = &slot->buffer[slot->count++];
    if (withExtraCmd) {
        Gfx *extra = cmd++;
        extra->w0 = 0xE9000000;
        extra->w1 = 0;
        slot->count++;
    }
    {
        Gfx *end = cmd++;
        end->w0 = 0xDF000000;
        end->w1 = 0;
    }
    osWritebackDCache(slot->buffer, slot->count * 8);
}
