typedef struct { s32 pad0; u32 *lists[7]; s32 idx; u32 count; s32 enabled; } RecordCursor;
s32 listNodeAtIndex(u32 *, u32);
void syncEntryState(s32, s32);
/* When the cursor is enabled, syncs record cursor->count of the current list with arg, if that record exists. */
void syncCursorRecord(RecordCursor *cursor, s32 arg) {
    u32 *list;
    if (cursor->enabled != 0) {
        list = cursor->lists[cursor->idx];
        if (cursor->count < *list) {
            syncEntryState(listNodeAtIndex(list, cursor->count), arg);
        }
    }
}
