typedef struct { char p[0x48]; } EntryA;
typedef struct { char p[0x24]; } EntryB;
typedef struct { char p[0x2c]; } EntryC;
typedef struct { char p[0x38]; } EntryD;
typedef struct {
    char p[0x44];
    u32 countA, countB;
    s32 unk4C[2];
    u32 countC, countD;
    char q[0x20];
    EntryA *entriesA;
    EntryB *entriesB;
    s32 unk70;
    EntryC *entriesC;
    EntryD *entriesD;
} StateOwner;
extern void sendEntryStateEvent(void *, s32);

/* Sends the state event k to every entry in each of the owner's four optional entry arrays. */
void sendStateToEntries(StateOwner *o, s32 k) {
    u32 i;
    if (o->entriesA) for (i = 0; i < o->countA; i++) sendEntryStateEvent(&o->entriesA[i], k);
    if (o->entriesB) for (i = 0; i < o->countB; i++) sendEntryStateEvent(&o->entriesB[i], k);
    if (o->entriesC) for (i = 0; i < o->countC; i++) sendEntryStateEvent(&o->entriesC[i], k);
    if (o->entriesD) for (i = 0; i < o->countD; i++) sendEntryStateEvent(&o->entriesD[i], k);
}
