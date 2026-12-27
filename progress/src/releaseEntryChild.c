typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
void resetEntryFlags(O *);
void clearEntryFields(O *);
/* Releases an entry's child: runs its slot-3 handler, resets its flags, and clears its fields. */ void releaseEntryChild(O *o) {
    o->vt[3].f((u8 *)o + o->vt[3].d, 0);
    resetEntryFlags(o);
    clearEntryFields(o);
}
