typedef struct { u8 b[0x30]; } NameRecord;
typedef struct { u8 pad[0x14]; NameRecord *records; u8 pad2[0x28 - 0x18]; u32 count; } RecordList;
void addNodeFromRecord(RecordList *, NameRecord *);
/* Adds one node for each name record in the list. */
void addNodesFromRecords(RecordList *list) {
    u32 i;
    for (i = 0; i < list->count; i++) addNodeFromRecord(list, &list->records[i]);
}
