/* Clamps index to the table's range (count at +0x0A, first index at +0x09) and returns the address of that 0x18-byte entry. */ u8 *clampRecordEntry(u8 *table, s32 index) {
    if (index >= table[0xA]) {
        index = table[0xA] - 1;
    }
    if (index < 0) {
        index = 0;
    }
    index -= table[9];
    return table + index * 0x18;
}
