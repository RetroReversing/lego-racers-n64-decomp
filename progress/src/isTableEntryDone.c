typedef struct { u16 flags; u16 unk02; } TableEntry8;
typedef struct { char pad[0x6C]; TableEntry8 entries[1]; } TableOwner;

/* Returns non-zero when the entry at index has its done bit (4) set. */
s32 isTableEntryDone(TableOwner *owner, s32 index) {
    return owner->entries[index].flags & 4;
}
