extern void applyMergedEntries(void *owner, void *target, s32 idA, s32 idB, s32 slot);
extern void clearThreeEntryFlags(void *owner);

/* Applies three merged entry sets to the window's targets, then runs func_800FF7C0. */
void applyWindowMerges(u8 *owner) {
    applyMergedEntries(owner, owner + 0x4288, 0xF, 0x4B, 9);
    applyMergedEntries(owner, owner + 0x4578, 0xA0, 0x4B, 0xA);
    applyMergedEntries(owner, owner + 0x3F98, 0x11, 0x4B, 0xB);
    clearThreeEntryFlags(owner);
}
