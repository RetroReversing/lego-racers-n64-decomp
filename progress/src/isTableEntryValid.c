typedef struct { u16 flags; u16 g; } TableSlot;
typedef struct { char pad[0x6C]; TableSlot slots[1]; } SlotTable;
/* Returns 1 when the slot at `index` has its low flag bit set. */
s32 isTableEntryValid(SlotTable *table, s32 index) {
    return table->slots[index].flags & 1;
}
