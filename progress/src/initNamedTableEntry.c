typedef struct { u8 pad[0x10]; void *vt; } NamedTableEntry;
extern u8 D_800CB210[];
void *initSceneObjectHeader(void *);
void resetEntryDefaultFields(void *);

/* Sets up one named table entry: runs the header setup, sets its vtable and resets its defaults. */
void *initNamedTableEntry(void *entry) {
    initSceneObjectHeader(entry);
    ((NamedTableEntry *)entry)->vt = D_800CB210;
    resetEntryDefaultFields(entry);
    return entry;
}
