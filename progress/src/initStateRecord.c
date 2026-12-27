extern void clearStateRecord(s32 record);

/* Clears a 0x30-byte state record and returns it. */
s32 initStateRecord(s32 record) {
    clearStateRecord(record);
    return record;
}
