typedef struct { s16 thisOffset; s16 pad; s32 (*call)(); } VtableEntry;
typedef struct { char data[0x48]; } NameEntry;
typedef struct { char pad[0xA8]; char nameTable[0xc]; u32 count; NameEntry *entries; } EntryTable;
typedef struct { char pad[0x28]; VtableEntry *vt; char pad2[0x18]; char x44[1]; } Parser;
extern void *entryMemRegion; extern char D_800CAD10[]; extern void parseEntryAttributes(NameEntry *, Parser *, EntryTable *), allocNameTableEntries(void *, u32), addName(void *, char *, NameEntry *), copyFixedString(char *, char *, s32); extern s32 readInt(Parser *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32); extern s32 readArrayCount(void *); extern void *allocMemBlock(u32); extern void initNameEntryObject(NameEntry *);
static __inline__ s32 *setArrayCount(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ NameEntry *allocEntryArray(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(NameEntry) + 8); s32 i; NameEntry *first, *cur; first = (NameEntry *)setArrayCount(v, n); cur = first; i = n - 1; if (i >= 0) { do { initNameEntryObject(cur); i--; cur++; } while (i != -1); } return first; }
/* Parses one name-table block: a name count, then per entry a fixed 8-byte name and its attribute block. */
void parseNameEntryBlock(EntryTable *table, Parser *parser) { u32 i; if (table->entries) parser->vt[19].call((char *)parser + parser->vt[19].thisOffset, 0x12); expectToken(parser, 7); if ((table->count = readInt(parser)) == 0) parser->vt[19].call((char *)parser + parser->vt[19].thisOffset, 4); expectToken(parser, 8); expectToken(parser, 5); allocNameTableEntries(table->nameTable, table->count); pushMemRegion(entryMemRegion); table->entries = allocEntryArray(table->count); popMemRegion(); if (table->entries == 0) fatalError(D_800CAD10, 0, 0, 0);
 i = 0; while (1) { char name[8]; if (i >= table->count) break; expectToken(parser, 0x2B); parser->vt[20].call((char *)parser + parser->vt[20].thisOffset); copyFixedString(name, parser->x44, 8); addName(table->nameTable, name, &table->entries[i]); parseEntryAttributes(&table->entries[i], parser, table); i++; } expectToken(parser, 6); }
