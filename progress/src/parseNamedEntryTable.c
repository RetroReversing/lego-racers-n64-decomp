typedef struct { s16 d, i; s32 (*f)(); } VtblEntry;
typedef struct { char p[0x30]; } Entry;
typedef struct { char p[0x28]; VtblEntry *vt; char q[0x18]; char stringValue[1]; } Parser;
typedef struct { char p[0xBC]; char names[0xc]; u32 count; Entry *entries; } EntryTable;
extern void *entryMemRegion; extern char D_800CAD10[]; extern void parseEntryTokens(Entry *, Parser *, EntryTable *), allocNameTableEntries(void *, u32), addName(void *, char *, Entry *), copyFixedString(char *, char *, s32); extern s32 readInt(Parser *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32); extern void *allocMemBlock(u32); extern void initNamedTableEntry(Entry *);
static __inline__ s32 *skipArrayHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ Entry *allocEntries(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(Entry) + 8); s32 i; Entry *e, *p; e = (Entry *)skipArrayHeader(v, n); p = e; i = n - 1; if (i >= 0) { do { initNamedTableEntry(p); i--; p++; } while (i != -1); } return e; }
/* Parses a bracketed table of named entries: reads the count, allocates the entries, then reads each name and its body. */
void parseNamedEntryTable(EntryTable *table, Parser *parser) { u32 i; if (table->entries) parser->vt[19].f((char *)parser + parser->vt[19].d, 0x12); expectToken(parser, 7); if ((table->count = readInt(parser)) == 0) parser->vt[19].f((char *)parser + parser->vt[19].d, 4); expectToken(parser, 8); expectToken(parser, 5); allocNameTableEntries(table->names, table->count); pushMemRegion(entryMemRegion); table->entries = allocEntries(table->count); popMemRegion(); if (table->entries == 0) fatalError(D_800CAD10, 0, 0, 0);
 i = 0; while (1) { char name[8]; if (i >= table->count) break; expectToken(parser, 0x2F); parser->vt[20].f((char *)parser + parser->vt[20].d); copyFixedString(name, parser->stringValue, 8); addName(table->names, name, &table->entries[i]); parseEntryTokens(&table->entries[i], parser, table); i++; } expectToken(parser, 6); }
