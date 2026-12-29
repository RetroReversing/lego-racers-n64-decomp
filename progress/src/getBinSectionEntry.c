s32 fatalError();
extern char gFatalNoMessage[];
extern char binSectionTable[];

/* Returns binSectionTable[index]; index must be below 20 or the BIN parser fatal-errors. */
s32 getBinSectionEntry(s32 unused, s32 index) {
    if (index >= 0x14) {
        fatalError(gFatalNoMessage, 0, 0, 0);
    }
    return *(s32 *)((index * 4) + binSectionTable);
}
