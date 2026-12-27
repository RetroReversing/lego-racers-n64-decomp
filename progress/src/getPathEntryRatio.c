typedef struct { char pad[0x5C]; u32 flags; char p2[0xB4-0x60]; f32 b4, b8; char p3[0xD0-0xBC]; f32 d0, d4; } E;
/* Returns b4/b8 for the entry, or d0/d4 when its flag bit 0x20000 is set. */ f32 getPathEntryRatio(E* entry) {
    if (!(entry->flags & 0x20000)) return entry->b4 / entry->b8;
    return entry->d0 / entry->d4;
}
