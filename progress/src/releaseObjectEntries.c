typedef struct { s16 d; s16 i; void *(*f)(); } VtblEntry;
typedef struct { VtblEntry *vt; u8 q[0x748]; } ObjEntry;
typedef struct { u8 p[0x8c]; ObjEntry *entries; } EntryOwner;
void freeMemBlock(void *);
void releaseObjectBuffers(void *);
void clearLinkedNodeFields(void *);

/* Releases an owner's heap buffers, then destroys each entry in its entry array (through
 * vtable slot 27, mode 2), frees the array and clears the pointer. Returns 1. */
s32 releaseObjectEntries(EntryOwner *owner) {
    releaseObjectBuffers(owner);
    if (owner->entries != 0) {
        ObjEntry *entry = owner->entries + ((s32 *)owner->entries)[-2];
        while (owner->entries != entry) {
            entry--;
            entry->vt[27].f((u8 *)entry + entry->vt[27].d, 2);
        }
        freeMemBlock((u8 *)owner->entries - 8);
        owner->entries = 0;
    }
    clearLinkedNodeFields(owner);
    return 1;
}
