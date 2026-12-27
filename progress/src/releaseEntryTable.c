void releaseObjectState(void *);
void freeEntryTableStub(void *);
typedef struct { s32 a; s32 flags; } Sub;
typedef struct { u8 pad[0x4AC]; Sub s; } O;
/* Releases the sub-state when its flag bit 0 is set, then runs the object's base release. */
void releaseEntryTable(O *object) {
    Sub *sub = &object->s;
    if (sub->flags & 1) releaseObjectState(sub);
    freeEntryTableStub(object);
}
