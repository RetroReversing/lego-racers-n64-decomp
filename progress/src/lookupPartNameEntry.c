void copyNameEntries(s32, s32, void *, void *);
void *findListEntryByName(s32, void *);
typedef struct { u8 pad[0x18]; s32 a; u8 p2[0x18]; s32 b; } O;
/* Copies the names at index and index + 2 from the owner's name table, then looks up the second name in its entry list. */ void lookupPartNameEntry(O *owner, s32 index) {
    s32 nameA[2];
    s32 nameB[2];
    copyNameEntries(owner->b, index, nameA, nameB);
    findListEntryByName(owner->a, nameB);
}
