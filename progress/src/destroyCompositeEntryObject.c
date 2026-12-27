void shutdownEntryObject(void *, s32);
void destroyCompositeNode(void *, s32);
s32 releaseDetachedNode();
extern char D_800CFC00[];

/* Destroys this object: restores its vtable, shuts down the entry sub-object at +0x5EC, then runs the base destructor. Frees the block if deleteFlags bit 0 is set. */
void destroyCompositeEntryObject(u8 *self, s32 deleteFlags) {
    *(char **)(self + 0x54) = D_800CFC00;
    releaseDetachedNode();
    shutdownEntryObject(self + 0x5EC, 2);
    destroyCompositeNode(self, deleteFlags);
}
