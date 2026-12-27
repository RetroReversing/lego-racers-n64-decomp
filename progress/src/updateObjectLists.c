typedef struct { char p[0x48]; } ListA;
typedef struct { char p[0x30]; } ListB;
typedef struct { char p[0x50]; } ListC;
typedef struct { char p[0x33C]; } ListD;
typedef struct { char p[0x70]; } ListE;
typedef struct { char p[0x64]; } ListF;
typedef struct { s32 unk0, active; char p[0x5c]; void *unk64; u32 unk68; ListD *listD; char q[0x44]; u32 countA; ListA *listA; s32 r[3]; u32 countB; ListB *listB; s32 s[3]; u32 countC; ListC *listC; s32 t[3]; u32 countC2; ListC *listC2; char u[0x20]; u32 countE; ListE *listE; s32 v[3]; u32 countF; ListF *listF; } Obj;

extern void advanceMovingObject(ListA *, f32), updateAttachedObject(ListB *), updateAttachedVectors(ListC *), updateActiveTrails(ListD *, s32), advanceValueRates(void *, f32), updateObjectBasis(ListC *, s32), updateEntryTimers(void *, s32);

/* Advances every object list by elapsedMs; lists with per-second timers get the elapsed time in seconds. */
void updateObjectLists(Obj *obj, s32 elapsedMs) {
    f32 seconds;
    u32 i;

    if (obj->active == 0) return;
    seconds = (f32)elapsedMs * 0.001f;
    for (i = 0; i < obj->countA; i++) advanceMovingObject(&obj->listA[i], seconds);
    for (i = 0; i < obj->countB; i++) updateAttachedObject(&obj->listB[i]);
    for (i = 0; i < obj->countC; i++) updateAttachedVectors(&obj->listC[i]);
    for (i = 0; i < obj->unk68; i++) updateActiveTrails(&obj->listD[i], elapsedMs);
    for (i = 0; i < obj->countE; i++) advanceValueRates(&obj->listE[i], seconds);
    for (i = 0; i < obj->countF; i++) advanceValueRates(&obj->listF[i], seconds);
    for (i = 0; i < obj->countC2; i++) updateObjectBasis(&obj->listC2[i], elapsedMs);
    if (obj->unk64) updateEntryTimers(obj->unk64, elapsedMs);
}
