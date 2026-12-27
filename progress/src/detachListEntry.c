typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[13]; } VT;
typedef struct { VT *vt; } C;
typedef struct { u8 pad[0x20]; u8 x[0x20]; s32 z; } O;
void removeListEntry(void *, void *);
void clearLinkAndNotify(void *, void *, void *);
/* Removes the entry from its list, resets its state, and if a manager is given, calls the manager's slot 12 to notify it. */ void detachListEntry(O *entry, void *list, C *manager) {
    removeListEntry(list, entry->x);
    clearLinkAndNotify(entry, list, manager);
    if (manager != 0) manager->vt->e[12].f((char *)manager + manager->vt->e[12].d, list, entry, entry);
    entry->z = 0;
}
