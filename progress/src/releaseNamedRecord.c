void clearEntryFields(void *);
typedef struct NamedRecordVt { char pad[0x18]; s16 dataOffset; char pad1A[2]; void (*release)(void *, s32); } NamedRecordVt;
typedef struct NamedRecord { NamedRecordVt *vt; char pad04[0xC]; s32 state; } NamedRecord;
/* Releases a named record through its vtable, clears its state and resets its fields. */
void releaseNamedRecord(void *record) {
    NamedRecordVt *vt;

    vt = ((NamedRecord *)record)->vt;
    vt->release((char *)record + vt->dataOffset, 0);
    ((NamedRecord *)record)->state = 0;
    clearEntryFields(record);
}
