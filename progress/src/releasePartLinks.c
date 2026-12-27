typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry;
extern void resetViewAndRangeState(void *);
extern s32 func_801008C8(void *);
/* Unlinks the part's node, calls two teardown slots on its linked object if their values are set, then runs the next release stage. */ s32 releasePartLinks(u8 *part) {
    u8 *linked;
    VEntry *entry;
    if (*(s32 *)(part + 4) == 0) {
        return 1;
    }
    resetViewAndRangeState(part + 0x3528);
    if (*(s32 *)(part + 0x3620) != 0) {
        linked = *(u8 **)(part + 0xB4);
        entry = &(*(VEntry **)linked)[20];
        entry->fn(linked + entry->delta, *(s32 *)(part + 0x3620));
    }
    if (*(s32 *)(part + 0x361C) != 0) {
        linked = *(u8 **)(part + 0xB4);
        entry = &(*(VEntry **)linked)[19];
        entry->fn(linked + entry->delta, *(s32 *)(part + 0x361C));
    }
    return func_801008C8(part);
}
