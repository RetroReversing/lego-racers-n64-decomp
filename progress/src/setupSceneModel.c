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
typedef struct { VE *vt; } F; typedef struct { u8 p[0x34]; f32 x34; s32 x38; VE *vt; } M; typedef struct { u8 p[0xEC]; VE *vt; } W; typedef struct { u8 p[8]; VE *vt; } L; typedef struct { s32 a, b; W *w; } K; typedef struct { u8 p[0x6C]; M *m; u8 q[0x20]; } T; typedef struct { F *f; s32 b; void *x8; u8 xc[0x90]; K *k; s32 xa0; u8 xa4[0x18]; u8 xbc[0xE90 - 0xBC]; T t; M *m; } S;
s32 isWordSet(S *); void shutdownVehicle(S *); void setSceneSlot(S *, s32); void initSceneEntries(S *); void initViewState(void *, void *, f32); void setS32ByIndex(M *, s32, void *); void resetGroundContactSample(S *); void allocGrid(void *, s32, s32); void allocBufferSlots(void *, s32);
/* Sets up a scene's model from a factory: resets prior state, stores the model and mode, then fills part slots 0 and 1 from a part factory. */
void setupSceneModel(S *scene, F *factory, s32 modelId, s32 mode, s32 slot) {
    L *partFactory;
    if (isWordSet(scene)) shutdownVehicle(scene);
    setSceneSlot(scene, slot); scene->xa0 = mode; scene->f = factory; scene->x8 = factory->vt[6].f((u8 *)factory + factory->vt[6].d); scene->b = modelId; initSceneEntries(scene);
    initViewState(scene->xc, scene->x8, 9.999999933815813e+36f); scene->m = scene->f->vt[6].f((u8 *)scene->f + scene->f->vt[6].d);
    scene->m->vt[9].f((u8 *)scene->m + scene->m->vt[9].d, modelId, 1, 0x180, 0xC0, 0x70, 2); scene->m->x34 = 0.03125f; { T *t = &scene->t; initViewState(t, scene->m, 9.999999933815813e+36f); t->m = scene->m; }
    partFactory = scene->k->w->vt[13].f((u8 *)scene->k->w + scene->k->w->vt[13].d, 1);
    { M *m = scene->m; setS32ByIndex(m, 0, partFactory->vt[11].f((u8 *)partFactory + partFactory->vt[11].d, 0)); } { M *m = scene->m; setS32ByIndex(m, 1, partFactory->vt[11].f((u8 *)partFactory + partFactory->vt[11].d, 1)); }
    resetGroundContactSample(scene); allocGrid(scene->xbc, 10, 6); allocBufferSlots(scene->xa4, 0x40);
}
