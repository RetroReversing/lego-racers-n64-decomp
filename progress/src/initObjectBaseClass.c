extern u8 buildRingArc[];
void initExtendedLinkObject(void *);
void initLinkedNodeObject(void *);
void initActorWithBase(void *);
void resetObjectRuntimeState(void *);

/* Sets the object's node vtable, initializes its three embedded sub-objects at +0x8, +0x58 and +0xD8, and resets its runtime state. */
void **initObjectBaseClass(void **obj) {
    *obj = buildRingArc + 0x258;
    initExtendedLinkObject((u8 *)obj + 8);
    initLinkedNodeObject((u8 *)obj + 0x58);
    initActorWithBase((u8 *)obj + 0xD8);
    resetObjectRuntimeState(obj);
    return obj;
}
