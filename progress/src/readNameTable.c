typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
#define CTOR setupSlotObject
typedef struct { char p[0x2c]; } E; typedef struct { char p[8]; s32 x8; char q[0x58]; void *nameHandle; char r[0x90]; s32 nameTable[3]; u32 count; E *entries; } O; extern s32 entryMemRegion; extern char D_800CAD10[]; extern void CTOR(E *), resetEntryTable(void *, s32), parseNamedBlock(E *, P *, O *, void *, s32); extern void *clearPairAndReturn(void *);
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ E *newE(s32 n) { s32 *v = (s32 *)allocMemBlock(n * sizeof(E) + 8); s32 i; E *e, *p; e = (E *)cook(v, n); p = e; i = n - 1; if (i >= 0) { do { CTOR(p); i--; p++; } while (i != -1); } return e; }
/* Reads a name table: an entry count, then a name and an entry record for each slot. */
void readNameTable(O *o, P *r) { u32 index; char name[8]; if (o->entries) ERR(r, 0x12); expectToken(r, 7); o->count = IN(r); if (o->count == 0) ERR(r, 4); expectToken(r, 8); expectToken(r, 5); allocNameTableEntries(&o->nameTable, o->count); pushMemRegion(entryMemRegion); o->entries = newE(o->count); o->nameHandle = clearPairAndReturn(allocInMemRegion(8)); popMemRegion(); if (o->entries == 0) fatalError(D_800CAD10, 0, 0, 0); if (o->nameHandle == 0) fatalError(D_800CAD10, 0, 0, 0); resetEntryTable(o->nameHandle, 2); index = 0; while (1) { if (index >= o->count) break; expectToken(r, 0x60); NAME(r, name); addName(&o->nameTable, name, &o->entries[index]); parseNamedBlock(&o->entries[index], r, o, o->nameHandle, o->x8); index++; } expectToken(r, 6); }
