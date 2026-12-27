typedef struct { u16 code; u8 data[10]; } GlyphEntry;
typedef struct { u8 pad[0x20]; u32 count; GlyphEntry *entries; } GlyphTable;

/* Binary-searches the glyph table, sorted by code, for key. Returns the entry index, or 0 when the key is absent. */
s32 findGlyphIndex(GlyphTable *table, u16 key) {
    s32 low = 0;
    s32 high = table->count - 1;
    s32 mid = table->count >> 1;
    while (low <= high) {
        u16 entryCode = table->entries[mid].code;
        if (entryCode == key) break;
        if (key < entryCode) high = mid - 1; else low = mid + 1;
        mid = (low + high) >> 1;
    }
    if (high < low) return 0;
    return mid;
}
