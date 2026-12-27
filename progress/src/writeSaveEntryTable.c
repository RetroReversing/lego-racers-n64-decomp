void writeEntryTable(void *writer, u8 *dst);

/* Writes the save entry table for a state block; its TableWriter sits at +0xA4 of state. */
void writeSaveEntryTable(s32 state, u8 *dst) {
    writeEntryTable((void *)(state + 0xA4), dst);
}
