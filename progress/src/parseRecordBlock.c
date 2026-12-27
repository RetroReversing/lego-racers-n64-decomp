typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
typedef struct { s32 a[5]; } E; typedef struct { char b[13]; } N; typedef struct { char p[0x78]; u32 count; E *entries; N *names; } O; extern void func_8000BD40(E *), armObject(E *), appendString(char *, char *); extern s32 entryMemRegion; extern char D_800CAD10[], D_800CAE08[];
#define CTOR func_8000BD40
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ E *newE(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(E) + 8); s32 i; E *e, *p; e = (E *)cook(v, n); p = e; i = n - 1; if (i >= 0) { do { CTOR(p); i--; p++; } while (i != -1); } return e; }

/* Parses one block of records: a count, then that many names; each name also gets its entry constructed. */
void parseRecordBlock(O *block, P *parser) { u32 i; if (block->entries) ERR(parser, 0x12); expectToken(parser, 7); block->count = IN(parser); if (block->count == 0) ERR(parser, 4); expectToken(parser, 8); expectToken(parser, 5); pushMemRegion(entryMemRegion); block->entries = newE(block->count); popMemRegion(); block->names = allocMemBlock(block->count * sizeof(N)); if (block->entries == 0 || block->names == 0) fatalError(D_800CAD10, 0, 0, 0); i = 0; while (1) { if (i >= block->count) break; NAME(parser, block->names[i].b); block->names[i].b[8] = 0; appendString(block->names[i].b, D_800CAE08); armObject(&block->entries[i]); i++; } expectToken(parser, 6); }
