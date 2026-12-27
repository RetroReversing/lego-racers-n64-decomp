typedef unsigned char u8;
typedef signed int s32;

typedef struct { char pad[0xC8]; char *state; int mode; } PartSelector;

u8 getClassMask(void *);
void gatherMaskedParts(PartSelector *, char *, char *, int);
void collectPartIndices(PartSelector *, char *, char *, int);
void collectAvailableParts(PartSelector *, char *, char *, int);
void gatherMaskedEntries(PartSelector *, char *, char *, int);

/* Picks the part-collection routine for sel->mode. Each routine gets the part descriptor table, the save data and the unlock mask for the current slot. */
void collectPartsForMode(PartSelector *sel) {
    char *state = sel->state;
    char *desc = state + 0x3DDC, *saveData = state + 0x2A4;
    int unlockMask = (unsigned char)getClassMask(state + 0x2624);
    switch (sel->mode) {
    case 0: gatherMaskedParts(sel, desc, saveData, unlockMask); break;
    case 1: collectPartIndices(sel, desc, saveData, unlockMask); break;
    case 2: collectAvailableParts(sel, desc, saveData, unlockMask); break;
    case 3: gatherMaskedEntries(sel, desc, saveData, unlockMask); break;
    }
}
