typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[4]; } VT;
typedef struct { VT *vt; } O;
void clearEntryLinks(void *);
void clearEntryFields(void *);
/* Calls the entry's virtual release slot, then clears its link words and fields. */ void detachEntryResources(O *entry) {
    entry->vt->e[3].f((char *)entry + entry->vt->e[3].d, 0);
    clearEntryLinks(entry);
    clearEntryFields(entry);
}
