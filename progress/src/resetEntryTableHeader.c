/* Entry table header: 0x24 bytes at the front of an entry table. The entries block is at 0x04 (freed by freeEntryTable). */
typedef struct EntryTable {
    s32 unk00;
    void *entries;      /* 0x04 */
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} EntryTable;

/* Zeroes the header words of an entry table; the entries block at 0x04 is left alone. */
void resetEntryTableHeader(EntryTable *table) {
    table->unk20 = 0;
    table->unk00 = 0;
    table->unk1C = 0;
    table->entries = 0;
    table->unk14 = 0;
    table->unk18 = 0;
    table->unk08 = 0;
    table->unk0C = 0;
    table->unk10 = 0;
}
