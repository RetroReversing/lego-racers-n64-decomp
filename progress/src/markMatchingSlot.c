typedef struct {
    char pad[0x14];
    s32 keys[7];
    s32 flags[7];
} SlotTable;

/* Finds the first of the seven slot keys equal to value and sets that slot's flag to 1. */
void markMatchingSlot(SlotTable *table, s32 value) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (table->keys[i] == value) {
            table->flags[i] = 1;
            return;
        }
    }
}
