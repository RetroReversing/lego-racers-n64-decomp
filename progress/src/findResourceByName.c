typedef struct { s32 n; } NameTable; extern s32 findNameTableEntry(NameTable *, char *); typedef struct { s32 header[6]; u32 count; char **items; } ObjectList;
static __inline__ s32 findInTable(NameTable *table, char *name) { if (table->n == 0) return 0; return findNameTableEntry(table, name); }
/* Searches each object in the list for a name in its name table; returns the first match, or 0. */
s32 findResourceByName(ObjectList *list, char *name) { u32 i = 0; s32 result; while (1) { if (i >= list->count) break; result = findInTable((NameTable *)(*(char **)(i * 4 + (u32)list->items) + 0xE0), name); if (result) return result; i++; } return 0; }
