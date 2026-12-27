typedef struct { s16 adjust; s16 slot; s32 (*call)(); } VEntry;
typedef struct { char data[0x64]; } Entry;
typedef struct { char head[8]; s32 flags; char body[0x114]; char nameTable[0xc]; u32 count; Entry *entries; } Owner;
typedef struct { char pad0[0x28]; VEntry *vt; char pad1[0x18]; char stringValue[8]; } Parser;
extern void *entryMemRegion; extern char D_800CAD10[];
extern void readEntryBody(Entry *, Parser *, Owner *, s32), allocNameTableEntries(void *, u32), addName(void *, char *, Entry *), copyFixedString(char *, char *, s32);
extern s32 readInt(Parser *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern void *allocMemBlock(u32);
extern void initEntryWithVtable(Entry *);
/* Stores the element count in the word just before the array. */
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
/* Allocates n entries with their count stored in front and initializes each one. */
static __inline__ Entry *newEntryArray(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(Entry) + 8); s32 i; Entry *e, *p; e = (Entry *)cook(v, n); p = e; i = n - 1; if (i >= 0) { do { initEntryWithVtable(p); i--; p++; } while (i != -1); } return e; }
/* Reads a count-prefixed list of named entries: each name goes into the owner's name table and its body is read into the entry array. */
void readNamedEntries(Owner *o, Parser *p) { u32 i; if (o->entries) p->vt[19].call((char *)p + p->vt[19].adjust, 0x12); expectToken(p, 7); if ((o->count = readInt(p)) == 0) p->vt[19].call((char *)p + p->vt[19].adjust, 4); expectToken(p, 8); expectToken(p, 5); allocNameTableEntries(o->nameTable, o->count); pushMemRegion(entryMemRegion); o->entries = newEntryArray(o->count); popMemRegion(); if (o->entries == 0) fatalError(D_800CAD10, 0, 0, 0);
 i = 0; while (1) { char name[8]; if (i >= o->count) break; expectToken(p, 0x4D); p->vt[20].call((char *)p + p->vt[20].adjust); copyFixedString(name, p->stringValue, 8); addName(o->nameTable, name, &o->entries[i]); readEntryBody(&o->entries[i], p, o, o->flags); i++; } expectToken(p, 6); }
