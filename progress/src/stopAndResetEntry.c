typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[4]; } VTable;
typedef struct { VTable *vt; } Entry;

void resetEntryStateFields(void *);
void clearEntryFields(void *);

/* Stops an entry by calling its vtable slot 3, then resets its state fields and link fields. */
void stopAndResetEntry(Entry *entry) {
    entry->vt->e[3].f((char *)entry + entry->vt->e[3].d, 0);
    resetEntryStateFields(entry);
    clearEntryFields(entry);
}
