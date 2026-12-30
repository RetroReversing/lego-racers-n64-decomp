typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(P *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern P *initDerivedObject(void *); extern void initBaseObject(P *);
#define NO gTreeAllocErrorMsg
#define EXT D_800CB754
#define VT D_800CB760
extern char NO[], EXT[]; extern VE VT[]; extern s32 treeMemRegion;
static __inline__ P *mk(void) { P *q = allocInMemRegion(0x658); initBaseObject(q); q->vt = VT; return q; }
#define OPEN(p, bin, k) if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); if (p == 0) fatalError(NO, 0, 0, 0); setExtension(p, EXT); } else { p = mk(); if (p == 0) fatalError(NO, 0, 0, 0); } p->vt[17].f((char *)p + p->vt[17].d, k);
#define SHUT(p) p->vt[9].f((char *)p + p->vt[9].d); if (p) p->vt[7].f((char *)p + p->vt[7].d, 3);
typedef struct { s32 x0; } Q; typedef struct { s32 x0, x4, a[3]; Q x14; s32 b[3]; s32 x24; void *x28; char p[0x34]; VE *vt; } O; extern void loadMaterialTable(Q *, s32, P *), loadSubObject(O *, P *), loadShortQuadTable(O *, P *), loadTreeNodes(O *, P *), readTreeNodes(O *, P *); extern s32 getTreeDepth(O *);
/* Parses a Parrot object file (text or binary) and dispatches each token to its loader, then builds the node depth table. */
void parseParrotObject(O *object, s32 renderContext, char *path, s32 useBinary) { P *parser; u32 token; if (object->x4) object->vt[3].f((char *)object + object->vt[3].d); OPEN(parser, useBinary, path) while (1) { token = NEXT(parser); if (token == 0) break; switch (token) { case 0x27: { Q *materials = &object->x14; if (materials->x0) ERR(parser, 0x12); loadMaterialTable(materials, renderContext, parser); break; } case 0x34: loadSubObject(object, parser); break; case 0x2D: loadShortQuadTable(object, parser); break; case 0x8B: loadTreeNodes(object, parser); break; case 0x8E: readTreeNodes(object, parser); break; default: ERR(parser, 0); break; } } if (object->x0) { object->x24 = getTreeDepth(object); pushMemRegion(treeMemRegion); object->x28 = allocMemBlock(object->x24 * 12); popMemRegion(); if (object->x28 == 0) fatalError(NO, 0, 0, 0); } SHUT(parser) }
