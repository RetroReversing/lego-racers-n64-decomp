typedef struct { u8 b[0x202]; } B; typedef struct { char p[0x3d]; B b; } O; extern void markLinkedDirty(O *);
/* Copies a 0x202-byte record into the panel and then runs the panel's refresh routine. */ void loadPanelRecord(O *panel, B *b) { panel->b = *b; markLinkedDirty(panel); }
