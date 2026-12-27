extern char D_800CE240[];
void initRacerBaseObject();
void clearObjectStateFields(void *);
void *initActorVtblObject(void *);
void *initObjectSubobject(void *);
void *initNodeWithVtable(void *);
void *initAltRunStateObject(void *);

/* Constructs an object: sets its vtable, constructs its sub-objects at fixed offsets, resets its base state, and clears the counter at 0x25BC. */
void *constructSubsystemObject(void *object) {
    initRacerBaseObject();
    *(void **)object = D_800CE240;
    initObjectSubobject((char *)object + 0x368);
    initObjectSubobject((char *)object + 0x3C4);
    initObjectSubobject((char *)object + 0x420);
    initNodeWithVtable((char *)object + 0x47C);
    initActorVtblObject((char *)object + 0x4F4);
    initActorVtblObject((char *)object + 0x7E4);
    initActorVtblObject((char *)object + 0xAD4);
    initActorVtblObject((char *)object + 0xDC4);
    initActorVtblObject((char *)object + 0x10B4);
    initActorVtblObject((char *)object + 0x13A4);
    initActorVtblObject((char *)object + 0x1694);
    initActorVtblObject((char *)object + 0x1984);
    initActorVtblObject((char *)object + 0x1C74);
    initActorVtblObject((char *)object + 0x1F64);
    initActorVtblObject((char *)object + 0x2254);
    initAltRunStateObject((char *)object + 0x2544);
    clearObjectStateFields(object);
    *(s32 *)((char *)object + 0x25BC) = 0;
    return object;
}
