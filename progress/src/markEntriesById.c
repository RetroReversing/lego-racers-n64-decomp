void markEntryPtrsById(void *);
void markEntriesById(u8 *obj, s32 id) {
    /* Marks every entry whose id matches as state 5, across the twelve entry lists on obj, then runs the helper on obj's 0x14 member. */
    u32 i;
#define MARK_LIST(LIST_OFF, COUNT_OFF, ENTRY_SIZE) if (*(void **)(obj + LIST_OFF)) { i = 0; while (1) { typedef struct { u8 p[0x10]; s32 id, state; u8 q[ENTRY_SIZE - 0x18]; } Entry; Entry *e; if (i >= *(u32 *)(obj + COUNT_OFF)) break; e = (Entry *)(i * sizeof(Entry) + (u32)*(Entry **)(obj + LIST_OFF)); if (e->id == id) e->state = 5; i++; } }
    MARK_LIST(0x5C, 0x28, 0x5C) MARK_LIST(0x60, 0x2C, 0x34) MARK_LIST(0x64, 0x30, 0x34) MARK_LIST(0x68, 0x34, 0x64) MARK_LIST(0x70, 0x3C, 0x34) MARK_LIST(0x74, 0x40, 0x30) MARK_LIST(0x78, 0x4C, 0x2C) MARK_LIST(0x7C, 0x44, 0x48) MARK_LIST(0x80, 0x48, 0x24) MARK_LIST(0x84, 0x50, 0x34) MARK_LIST(0x88, 0x54, 0x2C) MARK_LIST(0x8C, 0x58, 0x38)
    markEntryPtrsById(*(void **)(obj + 0x14));
}
