extern char D_800CEC40[];
void shutdownObjectHooks(ObjEntryTable *); void destroySubObject(char *, int); void detachAndResetObject(char *, int); void destroyCompositeEntryObject(char *, int); void destroyNodePart(char *, int); void destroyBaseObject(ObjEntryTable *, int);

/* Destroys an entry-table object: tears down its tail and sub-objects, destroys the entries in reverse, then the base object. */
void destroyEntryObject(ObjEntryTable *self, int flags) {
    self->vtable = D_800CEC40;
    shutdownObjectHooks(self);
    destroySubObject(self->tailSub, 2);
    {
        ObjEntry *first = self->entries;
        if (first != 0) {
            ObjEntry *cursor = first + 10;
            if (first != cursor) {
                ObjEntry *stop = first;
                do {
                    cursor--;
                    cursor->cls->destroySlot.destroy((char *)cursor + cursor->cls->destroySlot.delta, 2);
                } while (stop != cursor);
            }
        }
    }
    detachAndResetObject((char *)self + 0xE70, 2);
    destroyCompositeEntryObject((char *)self + 0x47C, 2);
    destroyNodePart((char *)self + 0x420, 2);
    destroyNodePart((char *)self + 0x3C4, 2);
    destroyNodePart((char *)self + 0x368, 2);
    destroyBaseObject(self, flags);
}
