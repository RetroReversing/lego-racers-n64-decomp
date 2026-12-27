typedef struct { u8 d[0x30]; } It800FF7FC;
void initStateRecord(It800FF7FC *);
void setSlotSource(It800FF7FC *, void *);
void clearStateRecordEntry(It800FF7FC *);
s32 sumSlotWeights(It800FF7FC *, s32);
void buildSlotList(It800FF7FC *, s32);
/* Rebuilds the slot list from the source object and stores the sum of its slot weights in owner+0x1724. */ void updateSlotWeightTotal(void *owner, void *sourceObj) {
    It800FF7FC slotList;
    initStateRecord(&slotList);
    setSlotSource(&slotList, (char *)sourceObj + 0x2A4);
    buildSlotList(&slotList, 0xFFFF2);
    *(s32 *)((char *)owner + 0x1724) = sumSlotWeights(&slotList, 0xFFFF2);
    clearStateRecordEntry(&slotList);
}
