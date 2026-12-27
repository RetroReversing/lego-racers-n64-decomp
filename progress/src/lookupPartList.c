typedef struct { char pad[0x344]; s32 tableA[(0x4DC-0x344)/4]; s32 tableB[4]; } PartTables;
typedef struct { char pad[0x34]; PartTables *tables; } PartRoot;
typedef struct { char pad[0x38]; PartRoot *root; char partBuf[0x14]; char colorBuf[4]; } PartSlots;
s32 lookupNameTableValue(PartRoot *, s32); s32 loadEntryCount(PartRoot *, u8); void readPartSummary(PartSlots *, s32, void *); void loadPartSlot(PartSlots *, u8 *, s32, u16);
/* Looks up the part and color indices for this part id, loads them into the slot's buffers, then loads the slot. */
void lookupPartList(PartSlots *slots, u8 *partIds, s32 existing, u16 id) {
    s32 partIndex = lookupNameTableValue(slots->root, slots->root->tables->tableB[partIds[3]] * 2 + slots->root->tables->tableA[partIds[2]]);
    s32 colorIndex = loadEntryCount(slots->root, partIds[0]);
    readPartSummary(slots, partIndex, slots->partBuf);
    readPartSummary(slots, colorIndex, slots->colorBuf);
    loadPartSlot(slots, partIds, existing, id);
}
