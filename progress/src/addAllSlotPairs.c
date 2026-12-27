typedef struct { u8 b[0x104]; } SlotEntry;
typedef struct { u8 p0[0x14]; SlotEntry *entries; u8 p1[0x30 - 0x18]; u32 count; } SlotTable;
void addSlotPair(SlotTable *, SlotEntry *, s32 *, s32 *);

/* Adds a slot pair for every entry in the table. The pair outputs are not used by callers here. */
void addAllSlotPairs(SlotTable *table) {
    s32 slotA, slotB;
    u32 i;
    for (i = 0; i < table->count; i++) addSlotPair(table, &table->entries[i], &slotA, &slotB);
}
