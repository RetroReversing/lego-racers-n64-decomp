typedef struct { char pad[0x10]; s16 d; s16 i; void (*f)(void *); } Vtable;
typedef struct { Vtable *vt; char pad[8]; u32 flags; char pad2[0x14]; u32 handle; } Entry;

s32 resolvePendingSlots(u32 handle, s32 value);

/* Pumps an entry: while its flag 4 is clear, calls its vtable update method; once the flag is set, resolves the entry's pending slots and sets flag 8. */
void pollEntryState(Entry *entry) {
    Vtable *vt;

    if (!(entry->flags & 4)) {
        vt = entry->vt;
        vt->f((char *)entry + vt->d);
        return;
    }
    resolvePendingSlots(entry->handle, 0);
    entry->flags |= 8;
}
