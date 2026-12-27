typedef struct { char pad[0x94]; } E;
typedef struct { char pad[0x171C]; s32 n; char p2[0x172C-0x1720]; E e[1]; } S;
void spawnListRow(S *, s32);
/* Scans the panel's entries for the given entry and, when it is found, respawns row 0. */ void refreshEntryRow(S *panel, E *entry) { s32 index; for (index = 0; index < panel->n; index++) if (&panel->e[index] == entry) spawnListRow(panel, 0); }
