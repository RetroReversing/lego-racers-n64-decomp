typedef struct WorkBuffer { s32 table[3]; char pad0[0x2598 - 0x0c]; s32 counters[10]; } WorkBuffer;
typedef void (*RacerLoadFn)(void *, s32, void *, s32, f32);
typedef struct RacerSub { char pad0[0x30]; s16 modelOffset; char pad1[2]; RacerLoadFn load; } RacerSub;
typedef struct Racer { char pad0[0x98]; s32 modelA; s32 modelB; char pad1[0xec - 0xa0]; RacerSub *sub; } Racer;
typedef struct VtEntry { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct VTable { VtEntry e[90]; } VTable;
typedef struct Object { VTable *vt; } Object;
typedef struct RacerSlot {
    Racer *racer;
    Object *owner;
    WorkBuffer *work[3];
    char pad0[0x10c - 0x14];
    s32 f10c;
    char pad1[0x204 - 0x110];
    void *f204;
    char pad2[0x38c - 0x208];
    s32 f38c;
    char pad3[0x39c - 0x390];
    f32 f39c;
    f32 f3a0;
    f32 f3a4;
    s32 f3a8;
    char pad4[0x3b0 - 0x3ac];
    u8 flags;
} RacerSlot;

extern char D_800CCD10[], D_800CCD14[];
extern s32 gRacerSlotMemRegion;
void releaseRacerSlot(RacerSlot *slot);
void *allocInMemRegion(s32 size);
void pushMemRegion(s32 region);
void popMemRegion(void);
void fatalError(void *msg, s32 a, s32 b, s32 c);
void snapToPathStart(void *p, s32 n);

/* Initializes a racer slot: frees any previous state, allocates three 0x25c0 work
   buffers, clears their tables and counters, and loads the racer model through
   the owner object's vtable. */
void initRacerSlot(RacerSlot *slot, s32 racerId, Object *owner, s32 flagA, s32 flagB)
{
    u32 i;

    if (slot->work[2])
        releaseRacerSlot(slot);

    {
        s32 region = gRacerSlotMemRegion;
        slot->owner = owner;
        pushMemRegion(region);
    }
    if (!(slot->work[2] = allocInMemRegion(0x25c0))) fatalError(D_800CCD10, 0, 0, 0);
    if (!(slot->work[1] = allocInMemRegion(0x25c0))) fatalError(D_800CCD10, 0, 0, 0);
    if (!(slot->work[0] = allocInMemRegion(0x25c0))) fatalError(D_800CCD10, 0, 0, 0);
    popMemRegion();

    for (i = 0; i < 3; i++) {
        slot->work[2]->table[i] = 0;
        slot->work[1]->table[i] = 0;
        slot->work[0]->table[i] = 0;
    }

    slot->work[2]->counters[0] = 0;
    slot->work[2]->counters[1] = 0;
    slot->work[2]->counters[9] = 0;
    slot->work[2]->counters[2] = 0;
    slot->work[2]->counters[3] = 0;
    slot->work[2]->counters[4] = 0;
    slot->work[2]->counters[5] = 0;
    slot->work[2]->counters[6] = 0;
    slot->work[2]->counters[7] = 0;
    slot->work[2]->counters[8] = 0;
    slot->work[1]->counters[0] = 0;
    slot->work[1]->counters[1] = 0;
    slot->work[1]->counters[9] = 0;
    slot->work[1]->counters[2] = 0;
    slot->work[1]->counters[3] = 0;
    slot->work[1]->counters[4] = 0;
    slot->work[1]->counters[5] = 0;
    slot->work[1]->counters[6] = 0;
    slot->work[1]->counters[7] = 0;
    slot->work[1]->counters[8] = 0;
    slot->work[0]->counters[0] = 0;
    slot->work[0]->counters[1] = 0;
    slot->work[0]->counters[9] = 0;
    slot->work[0]->counters[2] = 0;
    slot->work[0]->counters[3] = 0;
    slot->work[0]->counters[4] = 0;
    slot->work[0]->counters[5] = 0;
    slot->work[0]->counters[6] = 0;
    slot->work[0]->counters[7] = 0;
    slot->work[0]->counters[8] = 0;

    {
        char *racerBase;
        RacerSub *sub;

        racerBase = (char *)slot->owner->vt->e[3].f((char *)slot->owner + slot->owner->vt->e[3].d);
        slot->racer = (Racer *)racerBase;
        sub = ((Racer *)racerBase)->sub;
        sub->load(racerBase + sub->modelOffset, racerId, D_800CCD14, flagA, 1.0f);
    }

    slot->f10c = slot->racer->modelB;
    slot->f204 = (void *)(slot->racer->modelB + 0xf4);
    slot->f38c = slot->racer->modelA;
    snapToPathStart(slot->f204, 12);
    slot->f39c = -2.131680965423584f;
    slot->f3a0 = 0.01123f;
    slot->f3a4 = 1.608f;
    if (flagA) slot->flags |= 4;
    if (flagB) slot->flags |= 0x20;
    slot->f3a8 = 0;
}
