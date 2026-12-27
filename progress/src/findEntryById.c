typedef struct { s32 a, b, id, d[3]; } EntryRecord; typedef struct { s32 a[2]; s32 n; EntryRecord *e; EntryRecord *cur; } EntryTable;
/* Finds the table entry whose id matches entryId, records it as the current entry and returns it; returns NULL when none matches. */
EntryRecord *findEntryById(EntryTable *table, s32 entryId) { s32 index = 0; s32 count = table->n; while (1) { EntryRecord *entry; if (index >= count) break; entry = (EntryRecord *)(index * sizeof(EntryRecord) + (u32)table->e); if (entry->id == entryId) { table->cur = entry; return entry; } index++; } return 0; }
