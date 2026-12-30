typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
#define NO D_800CBFA0
#define EXT D_800CBFA4
#define VT D_800CBFB0
extern char NO[], EXT[]; extern VE VT[]; extern s32 namedEntryMemRegion;
static __inline__ P *mk(void) { P *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = VT; return q; }
#define OPEN(p, bin, k) if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); if (p == 0) fatalError(NO, 0, 0, 0); setExtension(p, EXT); } else { p = mk(); if (p == 0) fatalError(NO, 0, 0, 0); } p->vt[17].f((char *)p + p->vt[17].d, k);
#define SHUT(p) p->vt[9].f((char *)p + p->vt[9].d); if (p) p->vt[7].f((char *)p + p->vt[7].d, 3);
typedef struct { char p[0x38]; } E; typedef struct { s32 a[2]; VE *vt; E *xc; u32 x10; } O; extern void resetNamedEntry(E *), readNamedEntry(E *, P *, s32, char *, s32);
#define CTOR resetNamedEntry
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ E *newE(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(E) + 8); s32 i; E *e, *p; e = (E *)cook(v, n); p = e; i = n - 1; if (i >= 0) { do { CTOR(p); i--; p++; } while (i != -1); } return e; }
/* Reads a count-prefixed array of named entries from the parser and parses each one. */ void parseNamedEntryArray(O *o, s32 a, s32 a2, char *k, s32 bin) { char b[8]; P *p; u32 i; if (o->xc) o->vt[3].f((char *)o + o->vt[3].d); OPEN(p, bin, k) expectToken(p, 0x27); o->x10 = readArrayCount(p); pushMemRegion(namedEntryMemRegion); o->xc = newE(o->x10); popMemRegion(); if (o->xc == 0) fatalError(NO, 0, 0, 0); allocNameTableEntries(o, o->x10); i = 0; while (1) { if (i >= o->x10) break; expectToken(p, 0x27); NAME(p, b); expectToken(p, 5); addName(o, b, &o->xc[i]); readNamedEntry(&o->xc[i], p, a2, b, a); i++; } expectToken(p, 6); SHUT(p) }
