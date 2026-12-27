typedef struct { char pad[0x2A5C]; char a[0x2CA4 - 0x2A5C]; int x; char p2[0x2CF8 - 0x2CA8]; char b[4]; } G;
typedef struct { char pad[0x354]; G *g; char pad2[0x32D4 - 0x358]; char buf[0x202]; char p3[0x3740 - 0x34D6]; int done; } S;
void *memset(void *, int, unsigned);
void writeSaveEntryTable(void *, char *);
void loadPanelRecord(void *, char *);
void syncEntryState(int, void *);
/* Clears the panel's record buffer, loads the panel record into it, syncs the entry state from the loaded data and marks the panel done. */ void reloadPanelState(S *panel) { memset(panel->buf, 0, 0x202); writeSaveEntryTable(panel->g->b, panel->buf); loadPanelRecord(panel->g->a, panel->buf); syncEntryState(panel->g->x, panel->g->a); panel->done = 1; }
