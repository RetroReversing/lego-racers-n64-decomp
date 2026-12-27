typedef struct { s16 offset; s16 index; void *(*fn)(); } VtblEntry;
typedef struct { u8 pad[0x24]; VtblEntry *vt; u8 p2[0x90 - 0x28]; } SlotRecord;
typedef struct { u8 pad[0x48]; u32 count; u8 p2[0x98 - 0x4C]; SlotRecord *records; } SlotList;

/* Calls slot 8 of every record's vtable on that record, passing arg. */
void callRecordSlot8ForAll(SlotList *list, s32 arg) {
    u32 i;
    for (i = 0; i < list->count; i++) {
        SlotRecord *rec = (SlotRecord *)(i * sizeof(SlotRecord) + (u32)list->records);
        rec->vt[8].fn((u8 *)rec + rec->vt[8].offset, arg);
    }
}
