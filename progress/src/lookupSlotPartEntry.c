void buildEntryNames(s32, s32, void *, void *);
void *findListEntryByName(s32, void *);
typedef struct { s32 z; s32 a; s32 b; } O;
/* Builds the prefix and the entry name for index from the owner's name table, then looks the name up in its entry list. */ void lookupSlotPartEntry(O *owner, s32 index) {
    s32 prefix[2];
    s32 entryName[2];
    buildEntryNames(owner->b, index, prefix, entryName);
    findListEntryByName(owner->a, entryName);
}
