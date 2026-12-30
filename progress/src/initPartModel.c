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
typedef struct { u8 p[0xEC]; VE *vt; } Ob; typedef struct { VE *vt; } F; typedef struct { u8 p[8]; VE *vt; u8 q[0xC]; s32 n; } M; typedef struct { F *f; void *b; Ob *o; M *m; s32 l[6]; s32 *x28; s32 n; } S; typedef void (*Fn)(void *, void *, void *, void *, f32); extern s32 memRegionIdI;
void clearMaterialState(void *); void initMaterialTable(void *, void *, s32); void setS32ByIndex(void *, s32, void *); void buildNameRemap(S *);

/* Builds a part model: frees any old object, creates one from the factory, configures it, then allocates one slot per part. */
void initPartModel(S *model, void *transformA, void *transformB, s32 mode) {
    s32 i;
    { s32 *q = model->l; if (*q) clearMaterialState(q); }
    if (model->o) model->o->vt[7].f((u8 *)model->o + model->o->vt[7].d); else model->o = model->f->vt[3].f((u8 *)model->f + model->f->vt[3].d);
    model->o->vt[22].f((u8 *)model->o + model->o->vt[22].d, mode); ((Fn)model->o->vt[6].f)((u8 *)model->o + model->o->vt[6].d, model->b, transformA, transformB, 1.0f); model->o->vt[22].f((u8 *)model->o + model->o->vt[22].d, 1);
    model->m = model->o->vt[13].f((u8 *)model->o + model->o->vt[13].d, 0); i = model->m->n; model->n = i; initMaterialTable(model->l, model->b, i);
    while (i) { i--; setS32ByIndex(model->l, i, model->m->vt[11].f((u8 *)model->m + model->m->vt[11].d, i)); }
    pushMemRegion(memRegionIdI); model->x28 = allocMemBlock(model->n * 4); popMemRegion(); buildNameRemap(model);
}
