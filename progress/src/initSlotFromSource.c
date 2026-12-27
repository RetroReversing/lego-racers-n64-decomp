typedef struct { s32 p; u32 flags; u8 q[0x17]; u8 alpha; } SourceEntry;
typedef struct { s32 p[2]; SourceEntry **entries; } Source;
typedef struct { u8 p[0x1A4]; Source *source; } SubView;
typedef struct { u8 p[0x7C]; Source *source; u8 q[0x344-0x80]; f32 scale; } Slot;

/* Points the slot and its three sub-views at the source, then sets the slot's scale from the source's first entry (alpha/255 when flag 0x1000 is set, else 1.0). */
void initSlotFromSource(Slot *slot, Source *source) {
    u32 i;
    SourceEntry *entry;
    s32 offset;

    slot->source = source;
    i = 0;
    offset = 0;
    while (1) {
        if (i >= 3) break;
        ((SubView *)(offset + (s32)slot))->source = source;
        offset += 0x9C;
        i++;
    }
    entry = *source->entries;
    if (entry->flags & 0x1000) slot->scale = entry->alpha / 255.0f; else slot->scale = 1.0f;
}
