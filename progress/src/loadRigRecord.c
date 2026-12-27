typedef struct { char b[28]; } RigBlock;
typedef struct { char p[0x18]; u8 header0, header1; u16 header2; s32 valuesA[13], valuesB[13]; RigBlock blocksA[13], blocksB[13]; char pad[0x430 - 0x35c]; } RigRecord;
typedef struct { s32 unk0, slot; char p[0x1c]; u8 flags0, flags1; u16 count; s32 valuesA[13], valuesB[13]; RigBlock blocksA[13], blocksB[13]; } RigState;

extern void unpackRigRecord(void *, RigRecord *), copyLayoutState(RigState *, RigRecord *);

/* Loads one rig record from raw data src into rig at the given slot: parses it, merges it into rig, then copies the header bytes and the value and block arrays. */
void loadRigRecord(RigState *rig, void *src, s32 slot) {
    RigRecord rec;
    u32 i;

    rig->slot = slot;
    rig->unk0 = 0;
    unpackRigRecord(src, &rec);
    copyLayoutState(rig, &rec);
    rig->flags0 = rec.header0;
    rig->flags1 = rec.header1;
    rig->count = rec.header2;
    for (i = 0; i < 13; i++) {
        rig->valuesA[i] = rec.valuesA[i];
        rig->valuesB[i] = rec.valuesB[i];
        rig->blocksA[i] = rec.blocksA[i];
        rig->blocksB[i] = rec.blocksB[i];
    }
}
