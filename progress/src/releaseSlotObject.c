typedef struct { s16 d; s16 i; void (*f)(void *, ...); } SlotVtEntry;
typedef struct { SlotVtEntry e[5]; } SlotVtable;
void clearSlotCounters(void *);
void clearEntryHandles(void *);
/* Releases a slot object: runs its release callback (vtable slot 4), clears its counters and its entry handles. */
void releaseSlotObject(void *slot) {
    SlotVtable *vt = *(SlotVtable **)((char *)slot + 0x1C);
    vt->e[4].f((char *)slot + vt->e[4].d, 0);
    clearSlotCounters(slot);
    clearEntryHandles(slot);
}
