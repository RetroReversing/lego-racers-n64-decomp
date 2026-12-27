/* Destroys the table's entries from last to first, frees the table block and resets the table's fields. */
typedef struct EntryTableSlot { s16 disp; s16 index; void (*call)(void *, ...); } EntryTableSlot;
typedef struct EntryTableVtbl { EntryTableSlot slots[3]; } EntryTableVtbl;
typedef struct EntryTableItem { EntryTableVtbl *vt; u8 body[0x24 - 4]; } EntryTableItem;
typedef struct EntryTable { s32 unk00; s32 unk04; EntryTableItem *entries; EntryTableItem *entriesB; } EntryTable;

void freeMemBlock(void *);

void clearEntryTable(EntryTable *table) {
    EntryTableItem *item;
    if (table->entries != 0) {
        item = table->entries + ((s32 *)table->entries)[-2];
        while (table->entries != item) {
            item--;
            item->vt->slots[2].call((char *)item + item->vt->slots[2].disp, 2);
        }
        freeMemBlock((u8 *)table->entries - 8);
        table->entries = 0;
    }
    table->unk00 = 0; table->unk04 = 0;
}
