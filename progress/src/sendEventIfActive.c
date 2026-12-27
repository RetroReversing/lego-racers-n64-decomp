typedef struct { char pad[0x8]; s16 off; s16 pad2; void (*fn)(void *, void *, void *); } EventVtbl;
typedef struct { char pad[0x14]; s32 state; u8 flags; char pad2[3]; EventVtbl *vt; } EventEntry;
/* Delivers an event to one table entry: calls its handler on the entry's sub-object, if the entry is not blocked (flag 4) and its state is 1 or 4. */
void sendEventIfActive(EventEntry *entry, void *arg) {
    if (!(entry->flags & 4) && (entry->state == 1 || entry->state == 4)) {
        entry->vt->fn((char *)entry + entry->vt->off, arg, entry);
    }
}
