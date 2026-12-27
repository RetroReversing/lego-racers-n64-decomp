void copyEntryNames(s32, s32, void *, void *);
void *findListEntryByName(s32, void *);
typedef struct { s32 unused0; s32 lookupList; s32 nameList; } NameLookup;
/* Copies the names at index into two local buffers, then finds the list entry whose name matches the second one. */
void copyNamesAndFindEntry(NameLookup *lookup, s32 index) {
    s32 nameA[2];
    s32 nameB[2];
    copyEntryNames(lookup->nameList, index, nameA, nameB);
    findListEntryByName(lookup->lookupList, nameB);
}
