extern void resetObjectSlotFields(s32 slot);

/* Resets a record's slot fields and returns the record handle. */
s32 initRecord(s32 record) {
    resetObjectSlotFields(record);
    return record;
}
