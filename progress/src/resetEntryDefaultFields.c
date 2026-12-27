/* Resets an entry's default fields: the two float fields take the shared default, and the scalar fields go to zero. */
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    f32 m1C;
    s32 m20;
    f32 m24;
    s32 m28;
    s16 m2C;
    s16 m2E;
} EntryDefaults;

extern f32 entryDefaultFloat;

void resetEntryDefaultFields(void *entry) {
    (((EntryDefaults *) entry)->m14) = 0;
    (((EntryDefaults *) entry)->m18) = 0;
    (((EntryDefaults *) entry)->m20) = 0;
    (((EntryDefaults *) entry)->m28) = 0;
    (((EntryDefaults *) entry)->m2C) = 0;
    (((EntryDefaults *) entry)->m2E) = 0;
    (((EntryDefaults *) entry)->m1C) = (f32) entryDefaultFloat;
    (((EntryDefaults *) entry)->m24) = (f32) entryDefaultFloat;
}
