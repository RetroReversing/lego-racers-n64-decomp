s32 getEncodedEntryValue(void *entry);

/* Returns the encoded value of the entry stored at +0xA4 of state. */
s32 getStateEncodedEntry(s32 state) {
    return getEncodedEntryValue((void *)(state + 0xA4));
}
