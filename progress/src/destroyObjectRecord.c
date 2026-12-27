extern s32 D_8003C228;
void noOpObjHook(void *);
void destroyAudioObject(void *, s32);
void destroyObjectWithSubobjects(void *, s32);
void freeHeapBlock(void *);

/* Destroys an object record: points it at the default vtable, tears down its sub-objects, and frees the block when flag bit 1 is set. */
void destroyObjectRecord(void **obj, s32 flags) {
    *obj = &D_8003C228;
    noOpObjHook(obj);
    destroyAudioObject((u8 *)obj + 0x113B8, 2);
    destroyObjectWithSubobjects((u8 *)obj + 8, 2);
    if (flags & 1) freeHeapBlock(obj);
}
