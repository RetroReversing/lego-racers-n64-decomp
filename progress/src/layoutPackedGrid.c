typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))







typedef struct { char p[0x12c]; VT *v; } D; typedef struct { char p[0x16]; u16 x16; } S; typedef struct { u32 *x0, *x4; S s; D *x20; s32 x24; u32 x28, x2c, x30, x34, x38; char q[0x10]; VT *v; } T; u32 pickChunkSize(T *, u32, u32, u32); void layoutCellFlags(T *);
/* Splits the grid's width and height into chunks (pickChunkSize), matching each row and column to a set of chunk sizes, then fills in the cell flags and sets bits 0x281 in t->x38. */ void layoutPackedGrid(T *t) { u32 mnw, mxw, mnh, mxh, i, j, k, p, b, bd; s32 d; u32 w; u32 sz[7]; u32 used[7]; S *s = &t->s; { D *d = t->x20; mnw = VC(d, v, 62), s->x16); } { D *d = t->x20; mxw = VC(d, v, 63), s->x16); } { D *d = t->x20; mnh = VC(d, v, 64), s->x16); } { D *d = t->x20; mxh = VC(d, v, 65), s->x16); } if (t->x30 < t->x34) { t->x28 = 0; p = 0; while (p < t->x30) { p += pickChunkSize(t, mnw, mxw, t->x30 - p); t->x28++; } VC(t, v, 1)); for (i = 0, p = 0; p < t->x30; i++) { t->x0[i] = pickChunkSize(t, mnw, mxw, t->x30 - p); p += t->x0[i]; }
for (b = 0; b < t->x28; b++) { for (j = 0; j < 7; j++) used[j] = 0; for (k = 0; k < 7; k++) { if (k < 3) w = t->x0[b] >> (3 - k); else w = t->x0[b] << (k - 3); if (b == 0) { sz[k] = w; used[k] = 1; } else { for (j = 0; j < 7; j++) { do { do { if (w == sz[j]) used[j] = 1; } while (0); } while (0); } } } for (j = 0; j < 7; j++) { do { do { if (used[j] == 0) sz[j] = 0; } while (0); } while (0); } } j = 0; while (sz[j] == 0) { j++; if (j >= 7) break; } t->x2c = 0; p = 0; while (p < t->x34) { w = pickChunkSize(t, mnh, mxh, t->x34 - p);  b = 7; bd = -1; for (j = 0; j < 7; j++) { do { do { d = sz[j] - w; } while (0); } while (0); if (d < 0) d = -d; if (sz[j] != 0 && (u32)d < bd) { b = j; bd = d; } } p += sz[b]; t->x2c++; } VC(t, v, 2)); for (i = 0, p = 0; p < t->x34; i++) { w = pickChunkSize(t, mnh, mxh, t->x34 - p);  b = 7; bd = -1; for (j = 0; j < 7; j++) { do { do { d = sz[j] - w; } while (0); } while (0); if (d < 0) d = -d; if (sz[j] != 0 && (u32)d < bd) { b = j; bd = d; } } t->x4[i] = sz[b]; p += sz[b]; } } else { t->x2c = 0; p = 0; while (p < t->x34) { p += pickChunkSize(t, mnh, mxh, t->x34 - p); t->x2c++; } VC(t, v, 2)); for (i = 0, p = 0; p < t->x34; i++) { t->x4[i] = pickChunkSize(t, mnh, mxh, t->x34 - p); p += t->x4[i]; }
for (b = 0; b < t->x2c; b++) { for (j = 0; j < 7; j++) used[j] = 0; for (k = 0; k < 7; k++) { if (k < 3) w = t->x4[b] >> (3 - k); else w = t->x4[b] << (k - 3); if (b == 0) { sz[k] = w; used[k] = 1; } else { for (j = 0; j < 7; j++) { do { do { if (w == sz[j]) used[j] = 1; } while (0); } while (0); } } } for (j = 0; j < 7; j++) { do { do { if (used[j] == 0) sz[j] = 0; } while (0); } while (0); } } j = 0; while (sz[j] == 0) { j++; if (j >= 7) break; } t->x28 = 0; p = 0; while (p < t->x30) { w = pickChunkSize(t, mnw, mxw, t->x30 - p);  b = 7; bd = -1; for (j = 0; j < 7; j++) { do { do { d = sz[j] - w; } while (0); } while (0); if (d < 0) d = -d; if (sz[j] != 0 && (u32)d < bd) { b = j; bd = d; } } p += sz[b]; t->x28++; } VC(t, v, 1)); for (i = 0, p = 0; p < t->x30; i++) { w = pickChunkSize(t, mnw, mxw, t->x30 - p);  b = 7; bd = -1; for (j = 0; j < 7; j++) { do { do { d = sz[j] - w; } while (0); } while (0); if (d < 0) d = -d; if (sz[j] != 0 && (u32)d < bd) { b = j; bd = d; } } t->x0[i] = sz[b]; p += sz[b]; } } VC(t, v, 3)); layoutCellFlags(t); t->x38 |= 0x281; }







