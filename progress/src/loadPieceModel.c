typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE; typedef struct { VE n[32]; } VT;
typedef struct { s32 x0, x4; char p[0x20]; VT *vt; char p2[0x18]; char tok[0x610]; } P;
typedef struct { char name[9]; u8 x9, xa; char pb; u8 *xc; u16 x10, x12; s32 x14; } E;
typedef struct { s16 a, b, c; } S3; typedef struct { u8 a, b, c; } U3; typedef struct { s16 a, b; } S2; typedef struct { u8 a, b; } U2;
typedef struct { s32 x0; E *x4; s32 x8; U2 *xc; s32 x10; s16 *x14; s32 x18; S3 *x1c; s32 x20; U3 *x24; s32 x28; S2 *x2c; s32 x30, x34; } T;
extern char D_800CAB98[], D_800CAB9C[]; extern VT D_800CABC0; extern void *recordTableMemRegion; extern T *pieceModel;
void *allocInMemRegion(s32); P *initDerivedObject(P *); P *initBaseObject(P *); void fatalError(char *, s32, s32, s32); void setExtension(P *, char *); void pushMemRegion(void *); void popMemRegion(void);
s32 readBracketedInt(P *); void *allocMemBlock(u32); E *passThroughWord(E *); void copyFixedName(E *, char *); s32 readInt(P *); void runStepUntilDone(P *); void quickSort(void *, u32, u32, s32 (*)()); s32 compareRecordKeys();
E *findRecordEntry(T *, s32, s32); s32 getPieceWidth(E *); s32 getPieceHeight(E *); u8 *getPieceCell(void *, s32, s32, s32);
#define V0(o, k) (o)->vt->n[k].f((char *)(o) + (o)->vt->n[k].d)
#define V1(o, k, a) (o)->vt->n[k].f((char *)(o) + (o)->vt->n[k].d, a)
#define CHK(x) if (!(x)) fatalError(D_800CAB98, 0, 0, 0)
#define I2 i
#define I3 i
#define KEY a
#define CNT b
#define XX a
#define Q1 q
#define Q2 q
#define YY b
#define AR 0

#define FOR(i, c) i = 0; while (1) { if (!(c)) break;
#define N(i) i++; }
static __inline__ P *base(void) { P *o = allocInMemRegion(0x658); initBaseObject(o); o->vt = &D_800CABC0; return o; }
static __inline__ E *arr(s32 n) { u8 *h = allocMemBlock(n * sizeof(E) + 8); E *r, *e; s32 k; h = h + 8; ((s32 *)h)[-2] = n; r = (E *)h; e = r; k = n - 1; if (k >= 0) do { passThroughWord(e); k--; e++; } while (k != -1); return r; }
/* Loads a piece model's record table from a named data file, sorts the records by key and stores the largest piece values into the model. */
void loadPieceModel(T *model, char *fileName, s32 isDerived) { P *reader, *q; s32 i2, i3, kk, cc, xx, yy; s32 a, b; s32 i, k, j;
#define key a
#define cnt b
 s32 maxUpper, maxLower, flagBonus; E *e;
if (isDerived) { reader = initDerivedObject(allocInMemRegion(0x654)); CHK(reader); setExtension(reader, D_800CAB9C); } else { reader = base(); CHK(reader); }
V1(reader, 17, fileName); CHK(reader->x4 & 1); pushMemRegion(recordTableMemRegion);
while ((k = V0(reader, 20))) { switch (k) {
case 39: 
#if AR == 0
model->x0 = readBracketedInt(reader); model->x4 = arr(model->x0);
#else
b = readBracketedInt(reader); model->x0 = b; { u8 *g = allocMemBlock(b * sizeof(E) + 8); E *r, *z; g = g + 8; ((s32 *)g)[-2] = b; r = (E *)g; z = r; a = b - 1; if (a >= 0) do { passThroughWord(z); a--; z++; } while (a != -1); model->x4 = r; }
#endif
 pieceModel = model;
 FOR(i, i < model->x0) V0(reader, 20); copyFixedName(&model->x4[i], reader->tok); model->x4[i].x10 = readInt(reader); model->x4[i].xc = (u8 *)(readInt(reader) * 2 + (s32)model->xc); model->x4[i].x12 = readInt(reader); model->x4[i].x14 = readInt(reader); N(i) runStepUntilDone(reader); break;
case 40: model->x10 = readBracketedInt(reader); model->x14 = allocMemBlock(model->x10 * sizeof(s16)); CHK(model->x14); for (i = 0; i < model->x10; i++) model->x14[i] = readInt(reader); runStepUntilDone(reader); break;
case 41: model->x18 = readBracketedInt(reader); model->x1c = allocMemBlock(model->x18 * sizeof(S3)); CHK(model->x1c); FOR(i, i < model->x18) S3 *q; s32 c, b; a = readInt(reader); do { b = readInt(reader); } while (0); c = readInt(reader); q = &model->x1c[i]; q->a = a; q->b = b; q->c = c; N(i) runStepUntilDone(reader); break;
case 42: model->x20 = readBracketedInt(reader); model->x24 = allocMemBlock(model->x20 * sizeof(U3)); CHK(model->x1c); FOR(i, i < model->x20) U3 *q; s32 c, b; a = readInt(reader); do { b = readInt(reader); } while (0); c = readInt(reader); q = &model->x24[i]; q->a = a; q->b = b; q->c = c; N(i) runStepUntilDone(reader); break;
case 43: model->x28 = readBracketedInt(reader); model->x2c = allocMemBlock(model->x28 * sizeof(S2)); CHK(model->x2c); FOR(i, i < model->x28) S2 *q; s32 c; a = readInt(reader); c = readInt(reader); q = &model->x2c[i]; q->a = a; q->b = c; N(i) runStepUntilDone(reader); break;
case 44: model->x8 = readBracketedInt(reader); model->xc = allocMemBlock(model->x8 * sizeof(U2)); CHK(model->xc); FOR(i, i < model->x8) U2 *q; s32 c; a = readInt(reader); c = readInt(reader); q = (U2 *)(i * 2 + (s32)model->xc); q->a = a; q->b = c; N(i) runStepUntilDone(reader); break;
} }
popMemRegion(); V0(reader, 9); if (reader) V1(reader, 7, 3);
if (model->x4 && model->x0) {  quickSort(model->x4, model->x0, sizeof(E), compareRecordKeys); KEY = -1; CNT = 0;
 FOR(I2, I2 < model->x0) E *e = (E *)(I2 * sizeof(E) + (s32)model->x4); s32 h; j = e->x10; h = j; if (KEY == h) { e->x9 = CNT; CNT++; } else { e->x9 = 0; KEY = h; FOR(j, j < CNT) model->x4[I2 - 1 - j].xa = CNT; N(j) CNT = 1; } N(I2)
 FOR(j, j < CNT) model->x4[I2 - 1 - j].xa = CNT; N(j) }
maxUpper = 0; maxLower = 0; flagBonus = 0; Q1 = (P *)findRecordEntry(model, 0x800, 1); if (Q1) { flagBonus = ((E *)Q1)->x12; }
FOR(I3, I3 < model->x0) { Q2 = (P *)&model->x4[I3]; { s32 v = ((E *)Q2)->x12, w = getPieceWidth((E *)Q2), h = getPieceHeight((E *)Q2);
 FOR(YY, YY < h) FOR(XX, XX < w) if (*getPieceCell(((E *)Q2)->xc, XX, YY, 0) & 0x80) v += flagBonus; N(XX) N(YY)
 { s32 z = ((E *)Q2)->x10; if (z < 0x800) { if (maxLower < v) maxLower = v; } else { if (maxUpper < v) maxUpper = v; } } } } N(I3)
if (model->x30 < maxUpper) model->x30 = maxUpper; if (model->x34 < maxLower) model->x34 = maxLower; }
