typedef struct { u8 pad[0x2B]; u8 bytes[5]; } NameEntryData;

void *findNameTableEntry();

/* Copies the five data bytes (at 0x2B) of the named table entry to dst. arg0 and arg1 are unused. */
void copyNameEntryBytes(s32 arg0, s32 arg1, u8 *dst) {
    NameEntryData *entry;

    entry = findNameTableEntry();
    dst[0] = entry->bytes[0];
    dst[1] = entry->bytes[1];
    dst[2] = entry->bytes[2];
    dst[3] = entry->bytes[3];
    dst[4] = entry->bytes[4];
}
