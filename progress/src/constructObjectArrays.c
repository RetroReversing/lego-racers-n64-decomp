extern char D_800CE610[];
void initRacerBaseObject(void *), initStateSubobject(void *), initBoundHandle(void *), initRangeObject(void *), initActorWithSubobject(void *), initNodeWithVtable(void *), setupNodeObject(void *), initStateRecord(void *), constructRangeObject(void *), resetObjectState(void *);
/* Constructs the pair of sub-objects at owner+offset, one every stride bytes, by calling ctor on each. */
#define CONSTRUCT_PAIR(owner, stride, offset, ctor) { char *p = (char *)(owner) + (offset); s32 i = 1; do { ctor(p); i--; p += (stride); } while (i != -1); }
/* Constructs the owner: sets its vtable, runs the base init, then constructs eight arrays of sub-objects. */
void *constructObjectArrays(void *owner) {
    initRacerBaseObject(owner);
    *(void **)owner = D_800CE610;
    initStateSubobject((char *)owner + 0x368);
    CONSTRUCT_PAIR(owner, 0x50, 0x39c, initBoundHandle)
    CONSTRUCT_PAIR(owner, 0x90, 0x44c, initRangeObject)
    CONSTRUCT_PAIR(owner, 0x4d8, 0x7b4, initActorWithSubobject)
    CONSTRUCT_PAIR(owner, 0x78, 0x1164, initNodeWithVtable)
    CONSTRUCT_PAIR(owner, 0xa0, 0x1254, setupNodeObject)
    CONSTRUCT_PAIR(owner, 0xa0, 0x1394, setupNodeObject)
    CONSTRUCT_PAIR(owner, 0x30, 0x14d4, initStateRecord)
    CONSTRUCT_PAIR(owner, 0xf4, 0x1534, constructRangeObject)
    resetObjectState(owner);
    return owner;
}
