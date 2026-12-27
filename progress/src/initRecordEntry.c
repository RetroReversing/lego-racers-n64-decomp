void *initRecordBase(void *);
extern u8 D_800CB498[];

/* Sets up one RecordEntry: runs initRecordBase, sets the vtable, clears the value fields and sets d to -1. */
RecordEntry *initRecordEntry(RecordEntry *record) {
    initRecordBase(record);
    record->vt = D_800CB498;
    record->a = 0;
    record->b = 0;
    record->c = 0;
    record->d = -1;
    return record;
}
