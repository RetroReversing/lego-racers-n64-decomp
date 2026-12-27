void selectCurrentRecord(void *state);

/* Stores value at offset 0x358 of state, then selects the current record. */
void setRecordFieldAndSelect(void *state, s32 value) {
    *(s32 *)((char *)state + 0x358) = value;
    selectCurrentRecord(state);
}
