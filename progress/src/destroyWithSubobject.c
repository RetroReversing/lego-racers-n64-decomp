void releaseOwnedHeapBlock(void *, s32);
void stopPoolEntryObject(s32);
void destroyReleasableObject(void *, s32);
extern char D_80040A30[];

/* Destroys this object: restores its vtable, tears down the sub-object at +0x40, then runs the base destructor. Frees the block if deleteFlags bit 0 is set. */
void destroyWithSubobject(u8 *self, s32 deleteFlags) {
    *(char **)(self + 0x34) = D_80040A30;
    stopPoolEntryObject((s32) self);
    destroyReleasableObject(self + 0x40, 2);
    releaseOwnedHeapBlock(self, deleteFlags);
}
