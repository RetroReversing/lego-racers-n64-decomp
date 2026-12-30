typedef struct { char p[0x1c]; char *vt; char x28[0x38 - 0x20]; } Record;
typedef struct { s32 k; s32 a[6]; u32 n; Record *e; } RecordList;
extern void *recordMemRegion; extern char D_800CB5E0[];
extern void parseNamedRecord(Record *, void *), initRecordBase(Record *), markIdInvalid(char *);
extern char gNamedRecordVtable[];
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32); extern s32 readArrayCount(void *); extern void *allocMemBlock(u32);
static __inline__ void ctor(Record *e) { initRecordBase(e); e->vt = gNamedRecordVtable; markIdInvalid(e->x28); }
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ Record *newE(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(Record) + 8); s32 i; Record *e, *p; e = (Record *)cook(v, n); p = e; i = n - 1; if (i >= 0) { do { ctor(p); p++; i--; } while (i != -1); } return e; }
/* Loads a counted array of records from the reader: allocates the array in the record memory region, constructs each element, parses each record, and expects the closing token 6. */
void loadRecordArray(RecordList *list, void *reader) { u32 i; list->n = readArrayCount(reader); pushMemRegion(recordMemRegion); list->e = newE(list->n); popMemRegion(); if (list->e == 0) fatalError(D_800CB5E0, 0, 0, 0); for (i = 0; i < list->n; i++) parseNamedRecord(&list->e[i], reader); expectToken(reader, 6); }
