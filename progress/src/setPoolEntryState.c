/* Sets the entry's first, second and fifth words, marks it in use, and sets the extra flag bit when requested. */
void setPoolEntryState(PoolEntry *entry, s32 value, s32 extraFlag, s32 a3, s32 a4) {
    u8 flags;

    flags = entry->flags;
    entry->unk00 = a3;
    entry->unk0C = value;
    entry->unk10 = value;
    entry->unk04 = a4;
    entry->flags = (u8) (flags | 1);
    if (extraFlag != 0) {
        entry->flags = (u8) (flags | 3);
    }
}
