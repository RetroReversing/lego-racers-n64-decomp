typedef struct { s32 unk0, unk4, id, state; } Entry;
typedef struct { u32 count; Entry **entries; } EntryList;
static __inline__ s32 entryHasId(Entry *e, s32 id) { s32 r = 0; if (e->id != -1) r = e->id == id; return r; }
/* Sets state 3 on every entry in the list whose id matches; entries with id -1 never match. */
void markEntryPtrsById(EntryList *list, s32 id) { u32 i = 0; while (1) { Entry *e; if (i >= list->count) break; e = *(Entry **)(i * 4 + (u32)list->entries); if (entryHasId(e, id)) e->state = 3; i++; } }
