/* Returns unkD8 when bit 0x20000 of the flags is set, otherwise unkBC. */
s32 getFlaggedValue(FlaggedEntry *entry) {
    if (!(entry->flags & 0x20000)) return entry->unkBC;
    return entry->unkD8;
}
