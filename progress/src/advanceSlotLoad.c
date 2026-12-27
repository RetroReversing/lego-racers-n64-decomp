#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { char p[0x4e4]; } SlotEntry;
typedef struct { char p[0xb44]; SlotEntry slots[4]; } SlotSet;
s32 initSaveStreamBuffer(SlotEntry*),loadStreamedLevel(SlotEntry*),startSaveEntry(SlotEntry*);
void mergeBestResults(void*,SlotEntry*,s32), loadRigRecord(void*,SlotEntry*,s32);

/* Advances one slot's load: runs its status checks, then, if the record block is still unset, either merges the best results or loads the rig record. */
s32 advanceSlotLoad(SlotSet *slots, s32 i, s32 allowRecovery, s32 loadFromRig) {
    SlotEntry *entry = &slots->slots[i];
    s32 r = initSaveStreamBuffer(entry);
    if (!r) {
        r = loadStreamedLevel(entry);
        if (!r) {
            char *record = (char *)slots + 0x2380;
            if (I(record,4) == -1) {
                if (!loadFromRig) mergeBestResults(record, entry, i);
                else loadRigRecord(record, entry, i);
            }
        }
    } else if (r == 8 && allowRecovery) {
        r = startSaveEntry(entry);
        if (!r && loadFromRig) {
            char *record = (char *)slots + 0x2380;
            if (I(record,4) == -1) loadRigRecord(record, entry, i);
        }
    }
    return r;
}
