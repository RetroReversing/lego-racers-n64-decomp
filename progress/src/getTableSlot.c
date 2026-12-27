/* Returns the slot for index i; index 0 uses the first-override slot when that pointer is set. */
TableSlot *getTableSlot(SlotTable *table, s32 i) {
    if (i == 0 && table->firstOverride != 0) return table->firstOverride;
    return &table->slots[i];
}
