typedef struct { char pad[0x2A5C]; char a[0x2CF8 - 0x2A5C]; char b[4]; } G800F6D0C;
typedef struct { char pad[0x354]; G800F6D0C *g; char pad2[0x2888 - 0x358]; char buf[0x202]; } S800F6D0C;
void *memset(void *, int, unsigned);
void writeSaveEntryTable(void *, char *);
void loadPanelRecord(void *, char *);
/* Clears the record buffer, fills it from the global block, and loads it into the panel. */
void refreshPanelRecord(S800F6D0C *owner) {
    memset(owner->buf, 0, 0x202);
    writeSaveEntryTable(owner->g->b, owner->buf);
    loadPanelRecord(owner->g->a, owner->buf);
}
