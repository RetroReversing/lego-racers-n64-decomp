typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[4]; } VT;
typedef struct { VT *vt; } O;
void clearEntryStateWords(void *);
void clearEntryFields(void *);
/* Stops an entry: runs its slot-3 handler, clears its state words, and clears its fields. */ void stopEntry(O *o) {
    o->vt->e[3].f((char *)o + o->vt->e[3].d, 0);
    clearEntryStateWords(o);
    clearEntryFields(o);
}
