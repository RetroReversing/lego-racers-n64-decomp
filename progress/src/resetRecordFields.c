void clearEntryHeader(void *); /* matched callee */
void resetEntryDefaultFields(void *); /* matched callee */
extern f32 D_800CB250;
extern f32 D_800CB254;

typedef struct {
    char pad0[0x30];
    s32 m30;
    f32 m34;
    f32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
} RecordFields;

/* Resets a record to its defaults: clears the counters, sets the two float fields from the default globals, then resets the header and defaults. */
void resetRecordFields(void *rec) {
    ((RecordFields *)rec)->m30 = 0;
    ((RecordFields *)rec)->m3C = 0;
    ((RecordFields *)rec)->m40 = 0;
    ((RecordFields *)rec)->m44 = 0;
    ((RecordFields *)rec)->m48 = 0;
    ((RecordFields *)rec)->m4C = 0;
    ((RecordFields *)rec)->m34 = (f32)D_800CB250;
    ((RecordFields *)rec)->m38 = (f32)D_800CB254;
    resetEntryDefaultFields(rec);
    clearEntryHeader(rec);
}
