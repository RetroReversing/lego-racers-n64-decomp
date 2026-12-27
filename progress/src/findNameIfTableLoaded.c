s32 findNameTableEntry();

/* Looks up a name only when the table's first word (its entry pointer) is set; returns 0 for an empty table. */
s32 findNameIfTableLoaded(s32 *table) {
    return (*table == 0) ? 0 : findNameTableEntry();
}
