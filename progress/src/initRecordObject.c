typedef struct {
    u8 pad00[0x24];
    void *vt;           /* 0x24 */
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 scale;          /* 0x38 */
    f32 unk3C;
    f32 unk40;
    f32 bestDist;       /* 0x44 */
    s16 unk48;
    s16 unk4A;
} RecordObject;

extern s32 recordObjectVtable[];
void *initPoolEntryBase(void *);

/* Initializes a record object: the pool entry base and vtable, zeroed counters and fields, scale 1, and bestDist set to a large value. */
RecordObject *initRecordObject(RecordObject *o) {
    initPoolEntryBase(o);
    o->vt = recordObjectVtable;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk30 = 0;
    o->unk34 = 0;
    o->scale = 1.0f;
    o->unk48 = 0;
    o->unk4A = 0;
    o->unk3C = 0;
    o->unk40 = 0;
    o->scale = 1.0f;
    o->bestDist = 1e37f;
    return o;
}
