typedef struct { u8 d[0x30]; } It800FF7FC;
void initStateRecord(It800FF7FC *);
void setSlotSource(It800FF7FC *, void *);
void clearStateRecordEntry(It800FF7FC *);
s32 sumSlotWeights(It800FF7FC *, s32);
void buildSlotList(It800FF7FC *, s32);
/* Collects the enabled slots selected by mask 0xFFFF2 from slotOwner and stores their summed weight in owner+0x1724. */ void storeActiveSlotWeight(void *owner, void *slotOwner) {
    It800FF7FC list;
    initStateRecord(&list);
    setSlotSource(&list, (char *)slotOwner + 0x2A4);
    buildSlotList(&list, 0xFFFF2);
    *(s32 *)((char *)owner + 0x1724) = sumSlotWeights(&list, 0xFFFF2);
    clearStateRecordEntry(&list);
}
