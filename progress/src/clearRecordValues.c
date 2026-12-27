/* Zeroes the four value fields (+0x20, +0x24, +0x2C, +0x30) of a record. */
void clearRecordValues(void *record) {
    *(s32 *)((s8 *)record + 0x20) = 0;
    *(s8 *)((s8 *)record + 0x24) = 0;
    *(s32 *)((s8 *)record + 0x2C) = 0;
    *(s8 *)((s8 *)record + 0x30) = 0;
}
