typedef struct { s16 d; s16 i; void (*f)(); } VTableEntry;
typedef struct { VTableEntry *vt; } Entry;

void clearChildState(Entry *);
void clearEntryFields(Entry *);

/* Stops a child entry by calling its vtable slot 3, then clears its child state and link fields. */
void stopAndClearChildEntry(Entry *entry) {
    entry->vt[3].f((char *)entry + entry->vt[3].d, 0);
    clearChildState(entry);
    clearEntryFields(entry);
}
