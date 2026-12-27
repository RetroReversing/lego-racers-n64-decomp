typedef struct { u8 pad[0x98]; s16 delta; s16 unused; s32 (*find)(void *, s32); } ChildVTable;

/* Looks up a name in the child object at the given slot of owner's child table, via the child's find method. */
s32 findNameInChildSlot(void *owner, s32 slot, s32 name) {
    s32 *childTable = *(s32 **)((char *)owner + 0x1C);
    char *child = (char *)childTable[slot];
    ChildVTable *vt = *(ChildVTable **)(child + 0xEC);
    return vt->find(child + vt->delta, name);
}
