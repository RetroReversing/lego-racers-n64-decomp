void clearCodeRecordSlot(void *); /* matched callee */

/* Clears the record's slot if one is set. Returns 1 when the slot is now free (count at 4 is zero). */
s32 releaseCodeRecordSlot(void *record) {
    if (*(s32 *)((u8 *)record + 4) != 0) {
        clearCodeRecordSlot(record);
    }
    return *(s32 *)((u8 *)record + 4) == 0;
}
