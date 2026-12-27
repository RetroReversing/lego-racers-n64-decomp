#define FIELD(t, p, off) (*(t *)((s8 *)(p) + (off)))
#define WORLD(p) FIELD(char *, (p), 0x354)
#define SPAWN_SLOT_ENTRIES(p) \
    spawnTemplateItem((p), (p) + 0x3c4, 0x5b, 0x5b); \
    spawnTemplateItem((p), (p) + 0x420, 0x5c, 0x5c); \
    applyMergedEntries((p), (p) + 0x47c, 0xa1, 0x4f, 0x72)
#define CALL_VTABLE(X, off, k) (FIELD(VTable *, (X), (off))->e[(k)].f)((char *)(X) + FIELD(VTable *, (X), (off))->e[(k)].d)

typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[90]; } VTable;

/* Refreshes the owner's active entry from its selected slot (field 0x76c). An out-of-range
 * or invalid slot falls back to a targeted entry and flags the owner; otherwise a new entry
 * is acquired and bound to the world's active slot at 0x2ca4. */
void refreshActiveEntry(char *owner) {
    char *entry;
    s32 slot;

    spawnTemplateItem(owner, owner + 0x368, 0x52, 0x52);
    slot = FIELD(s32, owner, 0x76c);
    if (slot >= 4) {
        entry = WORLD(owner) + 0x2a4;
        if (FIELD(s32, entry, 0x1c) == FIELD(s32, entry, 0)) {
            SPAWN_SLOT_ENTRIES(owner);
            spawnTargetedEntry(owner, owner + 0x47c, 0xbb);
            FIELD(u8, FIELD(char *, owner, 0xc4), 0x41) = 1;
            return;
        }
    } else {
        char *slotEntry = WORLD(owner) + slot * 0x4e4;
        s32 invalid = 0;
        s32 valid = 0;
        slotEntry += 0xde8;
        entry = slotEntry;
        if (CALL_VTABLE(FIELD(char *, entry, 0x4a8), 4, 10))
            valid = FIELD(s32, entry, 0x4b0) & 1;
        if (!valid || FIELD(s32, entry, 0x1c) == FIELD(s32, entry, 0))
            invalid = 1;
        if (invalid) {
            SPAWN_SLOT_ENTRIES(owner);
            spawnTargetedEntry(owner, owner + 0x47c, 0xbc);
            FIELD(u8, FIELD(char *, owner, 0xc4), 0x41) = 1;
            return;
        }
    }
    if (FIELD(s32, WORLD(owner), 0x4614) & 8) {
        char *newEntry = acquireSyncedEntry(entry, FIELD(void *, WORLD(owner), 0x2ca4));
        u32 replace = 0;
        FIELD(u16, owner, 0x360) = 3;
        if (FIELD(s32, FIELD(char *, WORLD(owner), 0x2ca4), 8) == 1)
            replace = replace < (u32)(FIELD(s32, newEntry, 8) ^ 1);
        if (replace)
            releaseSlot(WORLD(owner) + 0x2a4, FIELD(void *, WORLD(owner), 0x2ca4));
        FIELD(char *, WORLD(owner), 0x2ca4) = newEntry;
    } else {
        FIELD(char *, WORLD(owner), 0x2ca4) = acquireEntry(entry);
        FIELD(u16, owner, 0x360) = 15;
    }
    FIELD(s32, owner, 0x364) = 1;
}
