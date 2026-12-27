/* Clears one code record slot and returns it. */
extern void clearCodeRecordSlot(void *slot);

void *initCodeRecordSlot(void *slot) {
    clearCodeRecordSlot(slot);
    return slot;
}
