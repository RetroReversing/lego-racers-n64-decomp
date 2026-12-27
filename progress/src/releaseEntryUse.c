void clearEntryFields(void *entry);

typedef struct { s16 d; s16 i; void (*f)(void *, s32); } VE;
typedef struct { u8 pad[0x18]; VE e; } EntryVtable;
typedef struct { EntryVtable *vt; u8 pad04[0xC]; s32 unk10; s32 unk14; } EntryObj;

/* Ends the entry's current use: calls its vtable callback with 0, clears its two words and resets its fields. */
void releaseEntryUse(EntryObj *entry) {
    EntryVtable *vt = entry->vt;
    vt->e.f((u8 *)entry + vt->e.d, 0);
    entry->unk10 = 0;
    entry->unk14 = 0;
    clearEntryFields(entry);
}
