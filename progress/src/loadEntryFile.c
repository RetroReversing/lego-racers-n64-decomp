typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } Parser; extern void expectToken(Parser *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(Parser *), readArrayCount(Parser *); extern f32 readFloat(Parser *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(Parser *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern Parser *initDerivedObject(void *); extern void initBaseObject(Parser *);
#define NO PARSE_ERROR_FILE
#define EXT RECORD_EXTENSION
#define VT sTokenReaderVtable
#define CTOR clearEntryFileState
extern char NO[], EXT[]; extern VE VT[]; extern s32 gEntryArrayMemRegion; typedef struct { s32 a[3]; s32 xc; s32 b[2]; } Entry; typedef struct { s32 x0, x4, x8; Entry *xc; } EntryFile; extern void CTOR(Entry *), freeEntryArray(EntryFile *), freeMemBlock(void *), parseRecordFile(Entry *, char *, s32, s32, s32); extern s32 readBracketedInt(Parser *);
static __inline__ Parser *mk(void) { Parser *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = VT; return q; }
#define OPEN(p, bin, k) if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); if (p == 0) fatalError(NO, 0, 0, 0); setExtension(p, EXT); } else { p = mk(); if (p == 0) fatalError(NO, 0, 0, 0); } p->vt[17].f((char *)p + p->vt[17].d, k);
static __inline__ s32 *writeCountHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ Entry *allocEntries(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(Entry) + 8); s32 i; Entry *e, *p; e = (Entry *)writeCountHeader(v, n); p = e; i = n - 1; if (i >= 0) { do { CTOR(p); i--; p++; } while (i != -1); } return e; }

/* Opens an entry file (text or binary), reads its name table, allocates one entry per name,
   then parses each named record into its entry. */
void loadEntryFile(EntryFile *file, char *fileName, s32 b, s32 c, s32 bin) {
    Parser *parser; s32 idx; char (*names)[16], (*nameSlot)[16]; Entry *entries;
    freeEntryArray(file); file->x0 = c; file->x4 = b;
    OPEN(parser, bin, fileName) if (!(((s32 *)parser)[1] & 1)) fatalError(NO, 0, 0, 0); if (NEXT(parser) != 0x2F) ERR(parser, 0x13); file->x8 = readBracketedInt(parser); pushMemRegion(gEntryArrayMemRegion); entries = allocEntries(file->x8); file->xc = entries; if (entries == 0) fatalError(NO, 0, 0, 0); popMemRegion(); idx = 0; names = allocMemBlock(file->x8 * 16); nameSlot = names; while (1) { if (idx >= file->x8) break; NEXT(parser); copyFixedString(*nameSlot, parser->x44, 16); (*nameSlot)[15] = 0; nameSlot++; idx++; } if (NEXT(parser) != 6) ERR(parser, 6); if (parser) parser->vt[7].f((char *)parser + parser->vt[7].d, 3); nameSlot = names; idx = 0; while (1) { if (idx >= file->x8) break; file->xc[idx].xc = idx; parseRecordFile(&file->xc[idx], *nameSlot, file->x4, file->x0, bin); nameSlot++; idx++; } if (names) freeMemBlock(names); }
