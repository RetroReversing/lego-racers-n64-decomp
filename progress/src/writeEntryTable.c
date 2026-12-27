typedef struct { s32 pad[4]; u16 id; } EntryDef;
typedef struct { EntryDef *def; s32 kind; s32 value; s32 placement[4]; } TableEntry;
typedef struct { s32 pad[2]; s32 count; TableEntry *entries; s32 pad2; u8 *cursor; } TableWriter;

void writeU16(TableWriter *w, s32 v);
void getEntryPlacement(TableEntry *entry, s32 *placeX, s32 *placeY, s32 *placeZ, s32 *placeFlags);

static __inline__ void putByte(TableWriter *w, s32 v) { *w->cursor++ = v; }

/* Writes the entry table into dst: the entry count, then for each entry its id, placement, kind byte and value. */
void writeEntryTable(TableWriter *w, u8 *dst) {
    s32 i;
    s32 placeX, placeY, placeZ, placeFlags;

    w->cursor = dst;
    writeU16(w, w->count);
    i = 0;
    while (1) {
        if (i >= w->count) break;
        writeU16(w, w->entries[i].def->id);
        getEntryPlacement(&w->entries[i], &placeX, &placeY, &placeZ, &placeFlags);
        *w->cursor++ = placeX;
        *w->cursor++ = placeY;
        *w->cursor++ = placeFlags;
        putByte(w, w->entries[i].kind);
        writeU16(w, w->entries[i].value);
        i++;
    }
}
