typedef struct {
    char p0[0x18];
    void *vt;
    char p1[0xC];
    char subA[0x30];
    char subB[0x50];
    char subC[0xFC];
    char subD[0x98];
    char subE[0x6C];
    float phases[8];
} PhasedObject;
extern char gAttachedObjectVtable[]; extern float D_800CC5D0, D_800CC5D4, D_800CC5D8;
PhasedObject *initNodeBase(PhasedObject *); void *resetAttachedObject(void *); void *initBoundHandle(void *); void *constructRangeObject(void *); void *initRangeObject(void *); void *markIdInvalid(void *); void resetPhasedObjectState(PhasedObject *);

/* Initializes a PhasedObject: sets its vtable, initializes its five sub-objects, fills phases
 * with eight values stepped by D_800CC5D4 and wrapped at D_800CC5D8, then resets the state. */
PhasedObject *initPhasedObject(PhasedObject *obj) {
    int i;
    float phase;

    initNodeBase(obj);
    obj->vt = gAttachedObjectVtable;
    resetAttachedObject(obj->subA);
    initBoundHandle(obj->subB);
    constructRangeObject(obj->subC);
    initRangeObject(obj->subD);
    markIdInvalid(obj->subE);
    phase = D_800CC5D0;
    for (i = 0; i < 8; i++) {
        obj->phases[i] = phase;
        phase += D_800CC5D4;
        if (phase >= D_800CC5D8) phase -= D_800CC5D8;
    }
    resetPhasedObjectState(obj);
    return obj;
}
