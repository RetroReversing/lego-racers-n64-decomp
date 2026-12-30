typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
#define NO D_800CCAE0
#define EXT D_800CCAE4
#define VT D_800CCAF8
extern char NO[], EXT[]; extern VE VT[]; extern s32 gRecordBlockMemRegion;
static __inline__ P *mk(void) { P *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = VT; return q; }
#define OPEN(p, bin, k) if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); if (p == 0) fatalError(NO, 0, 0, 0); setExtension(p, EXT); } else { p = mk(); if (p == 0) fatalError(NO, 0, 0, 0); } p->vt[17].f((char *)p + p->vt[17].d, k);
#define SHUT(p) p->vt[9].f((char *)p + p->vt[9].d); if (p) p->vt[7].f((char *)p + p->vt[7].d, 3);
typedef struct { char p[0x24]; } E; typedef struct { E *x0; u32 x4; } O; extern void freeRecordTable(O *), initRecord(E *), parseRecord(E *, P *, s32), fillRingParameters(O *);
#define CTOR initRecord
static __inline__ s32 *writeCountHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ E *allocRecords(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(E) + 8); s32 i; E *e, *p; e = (E *)writeCountHeader(v, n); p = e; i = n - 1; if (i >= 0) { do { CTOR(p); i--; p++; } while (i != -1); } return e; }
/* Loads a block of 0x24-byte records from a text or binary file: frees any previous table, reads the count, allocates and constructs the records, parses each one, then finishes the load. */
void loadRecordBlock(O *block, char *name, s32 bin, s32 negate) { P *reader; u32 i; if (block->x0) freeRecordTable(block); OPEN(reader, bin, name) expectToken(reader, 0x27); block->x4 = readArrayCount(reader); if (block->x4) { if (block->x4 >= 0xFF) fatalError(NO, 0, 0, 0); pushMemRegion(gRecordBlockMemRegion); block->x0 = allocRecords(block->x4); popMemRegion(); } i = 0; while (1) { if (i >= block->x4) break; expectToken(reader, 0x27); parseRecord(&block->x0[i], reader, negate); i++; } expectToken(reader, 6); SHUT(reader) fillRingParameters(block); }
