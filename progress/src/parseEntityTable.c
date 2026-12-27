typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
#define NW(E, C) static __inline__ E *new##E(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(E) + 8); s32 i; E *e, *p; e = (E *)cook(v, n); p = e; i = n - 1; if (i >= 0) { do { C(p); i--; p++; } while (i != -1); } return e; }
typedef struct { char p[0x33c]; } E; typedef struct { char p[0x14]; } F; typedef struct { char p[0x68]; u32 x68; E *x6c; F *x70; char (*x74)[9]; } O; extern s32 entryMemRegion; extern char D_800CAD10[]; extern void initRecordPool(E *), initSceneTableEntry(F *);
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
NW(E, initRecordPool) NW(F, initSceneTableEntry)
/* Parses a counted table of named entries: allocates one E and one F record per
 * entry, plus a 9-byte name buffer per entry, then reads each entry's name. */
void parseEntityTable(O *table, P *parser) { u32 i; if (table->x6c) ERR(parser, 0x12); expectToken(parser, 7); table->x68 = IN(parser); if (table->x68 == 0) ERR(parser, 4); expectToken(parser, 8); expectToken(parser, 5); pushMemRegion(entryMemRegion); table->x6c = newE(table->x68); table->x70 = newF(table->x68); popMemRegion(); table->x74 = allocMemBlock(table->x68 * 9); if (table->x6c == 0 || table->x70 == 0 || table->x74 == 0) fatalError(D_800CAD10, 0, 0, 0); i = 0; while (1) { if (i >= table->x68) break; NAME(parser, table->x74[i]); table->x74[i][8] = 0; i++; } expectToken(parser, 6); }
