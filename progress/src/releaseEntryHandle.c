typedef struct { s16 delta; s16 index; void (*fn)(void *, ...); } VtableEntry;
typedef struct { VtableEntry e[20]; } VTable;
typedef struct { VTable *vt; } Object;
typedef struct { Object *obj; s32 handle; u8 view[4]; } EntryHandle;
void resetViewState(void *);
void resetLoadState(void *);
/* Releases the entry's object handle through the object's vtable slot 19 and clears it, then resets the entry's view and load state. */
void releaseEntryHandle(EntryHandle *entry) {
    if (entry->handle != 0) {
        entry->obj->vt->e[19].fn((char *)entry->obj + entry->obj->vt->e[19].delta, entry->handle);
        entry->handle = 0;
    }
    resetViewState(entry->view);
    resetLoadState(entry);
}
