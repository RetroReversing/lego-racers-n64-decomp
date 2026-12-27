typedef unsigned char u8;
typedef struct { s32 w[2]; } NameBuf;
void copyNameEntries(void *table, s32 index, char *a, char *b);
s32 findListEntryByName(void *list, char *name);

/* Copies the two slot names into local buffers, then returns the list entry found under the second name. */
s32 findSlotEntry(u8 *obj, s32 index) {
    NameBuf first, second;
    copyNameEntries(*(void **)(obj + 0x8), index, (char *)&first, (char *)&second);
    return findListEntryByName(*(void **)(obj + 0x4), (char *)&second);
}
