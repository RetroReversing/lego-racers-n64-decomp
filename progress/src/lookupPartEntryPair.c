typedef struct { s32 a, b; } P;
void copyEntryNames(s32, s32, P *, P *);
void findListEntryByName(s32, P *);
/* Copies the names at index and index + 2 from the owner's list, then looks up the second name in its entry list. */ void lookupPartEntryPair(u8 *owner, s32 index) {
    P x, y;
    copyEntryNames(*(s32 *)(owner + 0x34), index, &x, &y);
    findListEntryByName(*(s32 *)(owner + 0x18), &y);
}
