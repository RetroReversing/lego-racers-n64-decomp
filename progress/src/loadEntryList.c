typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { s32 a[3]; s32 i; } E; typedef struct { u8 p[0x1C]; s32 n; E *e; s32 *f; } S; extern s32 memRegionIdI; extern char D_800CA7F0[], D_800CA7F4[]; void freeMemBlock(void *); s32 readBracketedInt(void *); void setEntryName(E *, char *); s32 compareEntryNames(); void quickSort(void *, s32, s32, void *); void buildNameRemap(S *);
typedef struct { u8 p[0x28]; VE *vt; u8 q[0x62C]; } P; void *allocInMemRegion(u32); P *initDerivedObject(void *); void initBaseObject(P *); void setExtension(P *, char *);
extern VE D_800CA800[]; static __inline__ P *mk(P *p) { initBaseObject(p); p->vt = D_800CA800; return p; }

/* Loads a count-prefixed entry list from a text or binary file, then sorts it by name. */
void loadEntryList(S *list, char *fileName, s32 isBinary) {
    P *file; s32 i;
    if (list->e) freeMemBlock(list->e); if (list->f) freeMemBlock(list->f); list->e = 0; list->f = 0; list->n = 0;
    if (isBinary) { file = initDerivedObject(allocInMemRegion(0x654)); if (!file) fatalError(D_800CA7F0, 0, 0, 0); setExtension(file, D_800CA7F4); }
    else { file = mk(allocInMemRegion(0x658)); if (!file) fatalError(D_800CA7F0, 0, 0, 0); }
    file->vt[17].f((u8 *)file + file->vt[17].d, fileName); if (!(*(s32 *)(file->p + 4) & 1)) fatalError(D_800CA7F0, 0, 0, 0);
    if (rget((Rd *)file) != 0x2D) rerr((Rd *)file, 0x13);
    list->n = readBracketedInt(file); pushMemRegion(memRegionIdI); list->e = allocMemBlock(list->n * 16); list->f = allocMemBlock(list->n * 4); popMemRegion();
    if (!list->e) fatalError(D_800CA7F0, 0, 0, 0); if (!list->f) fatalError(D_800CA7F0, 0, 0, 0);
    i = 0; while (1) { if (i >= list->n) break; list->e[i].i = i; rget((Rd *)file); setEntryName(&list->e[i], ((Rd *)file)->buf); i++; }
    quickSort(list->e, list->n, 16, compareEntryNames); if (rget((Rd *)file) != 6) rerr((Rd *)file, 6);
    if (file) file->vt[7].f((u8 *)file + file->vt[7].d, 3); buildNameRemap(list);
}
