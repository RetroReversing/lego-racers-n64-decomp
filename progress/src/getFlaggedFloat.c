/* Returns unkD0 when bit 0x20000 of the flags is set, otherwise unkB4. */
f32 getFlaggedFloat(FlaggedFloatEntry *entry) {
    if (!(entry->flags & 0x20000)) {
        return entry->unkB4;
    }
    return entry->unkD0;
}
