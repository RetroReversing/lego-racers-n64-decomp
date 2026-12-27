/* Initializes a loader record: sets its vtable, inits the three sub-objects, and zeroes the counters. */
typedef struct { void *vt; u8 unk4[0xC]; u8 subA[0x28]; s32 unk38, unk3C, unk40; u8 subB[0x134]; u8 subC[0xC]; s32 unk184, unk188, unk18C; u8 unk190; } LoaderRecord;
extern u8 D_800CC548[];
LoaderRecord *initObjectBaseFields(LoaderRecord *);
void *initPoolEntryBase(void *);
void *resetRangeSlot(void *);
void *clearThreeWords(void *);
LoaderRecord *initLoaderRecord(LoaderRecord *rec) {
    initObjectBaseFields(rec);
    rec->vt = D_800CC548;
    initPoolEntryBase(rec->subA);
    resetRangeSlot(rec->subB);
    clearThreeWords(rec->subC);
    rec->unk38 = 0;
    rec->unk3C = 0;
    rec->unk40 = 0;
    rec->unk184 = 0;
    rec->unk188 = 0;
    rec->unk18C = 0;
    rec->unk190 = 0;
    return rec;
}
