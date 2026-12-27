void shutdownEntryObject(void *, s32);
void destroyDerivedObjectNode(void *, s32);
s32 updateObjectDestruction();
extern char D_800CF700[];

/* Destroys this object: restores its vtable, shuts down the entry sub-object at +0xDC, then runs the base destructor. Frees the block if deleteFlags bit 0 is set. */
void destroyWithEntryObject(u8 *self, s32 deleteFlags) {
    *(char **)(self + 0x54) = D_800CF700;
    updateObjectDestruction();
    shutdownEntryObject(self + 0xDC, 2);
    destroyDerivedObjectNode(self, deleteFlags);
}
