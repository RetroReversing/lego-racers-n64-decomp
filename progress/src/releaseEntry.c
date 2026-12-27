typedef struct { s16 delta; s16 pad; void *fn; } ManagerSlot;
typedef struct { ManagerSlot *vt; } EntryManager;
typedef struct { void *handle; char view[0x98]; } EntrySlot;
typedef struct EntryOwner { char pad0[0x134]; EntrySlot slots[3]; char pad1[0x308-0x134-3*0x9c]; EntryManager *manager; } EntryOwner;
void clearBoundHandle(EntryOwner *);
void resetViewState(void *);
void resetEntryState(EntryOwner *);
/* Releases an owner's three slot handles through its manager, then resets the owner's own state and each slot's view. */
void releaseEntry(EntryOwner *owner) {
    u32 i;
    for (i = 0; i < 3; i++) {
        if (owner->slots[i].handle != 0) {
            ((void (*)(void *, void *))owner->manager->vt[19].fn)((char *)owner->manager + owner->manager->vt[19].delta, owner->slots[i].handle);
            owner->slots[i].handle = 0;
        }
    }
    clearBoundHandle(owner);
    for (i = 0; i < 3; i++) resetViewState(owner->slots[i].view);
    resetEntryState(owner);
}
