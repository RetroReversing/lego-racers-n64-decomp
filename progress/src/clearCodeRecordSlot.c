/* Zeroes the three words of one code record slot. */
void clearCodeRecordSlot(s32 *slot) {
    slot[0] = 0;
    slot[1] = 0;
    slot[2] = 0;
}
