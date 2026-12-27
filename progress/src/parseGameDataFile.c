typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
#define NO D_800CB640
#define EXT D_800CB644
#define VT D_800CB650
extern char NO[], EXT[]; extern VE VT[];
static __inline__ P *mk(void) { P *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = VT; return q; }
#define OPEN(p, bin, k) if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); if (p == 0) fatalError(NO, 0, 0, 0); setExtension(p, EXT); } else { p = mk(); if (p == 0) fatalError(NO, 0, 0, 0); } p->vt[17].f((char *)p + p->vt[17].d, k);
#define SHUT(p) p->vt[9].f((char *)p + p->vt[9].d); if (p) p->vt[7].f((char *)p + p->vt[7].d, 3);
typedef struct { char p[0xa8]; } E; typedef struct { s32 a[2]; VE *vt; s32 xc, x10, x14; s32 b[3]; u32 x24; E *x28; } O; extern void readNameEntries(O *, P *), readNameTableEntries(O *, P *), createNamedComponents(O *, s32), resolveAllRecordRefs(E *);

/* Parses one game data file (binary or text) into the loader, then finalises each loaded entry. */
void parseGameDataFile(O *loader, s32 fileId, s32 flags, char *fileName, s32 isBinary) { P *parser; u32 token, i; if (loader->x10) loader->vt[3].f((char *)loader + loader->vt[3].d); loader->x10 = fileId; loader->x14 = flags; OPEN(parser, isBinary, fileName) while (1) { token = NEXT(parser); if (token == 0) break; switch (token) { case 0x28: readNameEntries(loader, parser); break; case 0x27: readNameTableEntries(loader, parser); break; default: ERR(parser, 0); break; } } SHUT(parser) createNamedComponents(loader, isBinary); for (i = 0; i < loader->x24; i++) resolveAllRecordRefs(&loader->x28[i]); }
