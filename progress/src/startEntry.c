typedef struct { s16 d, i; s32 (*f)(void *, s32); } EntryVtblEntry;
typedef struct { EntryVtblEntry *vt; s32 unk04; s32 index; s32 active; s32 value; } EntryState;
typedef struct { s32 unk00[7]; s32 initialValue; } EntryRecord;

void stopEntry(EntryState *);

/* Stops the entry if it is active, then restarts it with the record's initial value. */
void startEntry(EntryState *entry, EntryRecord *record) {
    s32 value;
    if (entry->active) {
        stopEntry(entry);
    }
    entry->index = -1;
    value = record->initialValue;
    entry->active = 1;
    entry->value = value;
    entry->vt[2].f((char *)entry + entry->vt[2].d, 0);
}
