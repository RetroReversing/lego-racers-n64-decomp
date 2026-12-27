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
extern char D_8003E760[], D_8003E764[]; extern u8 D_8003E770[];
typedef struct { u8 p[8]; VE *vt; s32 q; s32 x10; } S;
void *allocInMemRegion(u32); Rd *initDerivedObject(void *); void initBaseObject(Rd *); void setExtension(Rd *, char *); void loadNamedObjects(S *, Rd *);
static __inline__ Rd *rctor(Rd *r) { initBaseObject(r); r->vt = (VE *)D_8003E770; return r; }
/* Opens a named object file (binary or text parser), loads every object entry in it, then closes the file. */ void loadObjectFile(S *scene, char *name, s32 isBinary) {
    Rd *r; s32 token;
    if (scene->x10) scene->vt[3].f((u8 *)scene + scene->vt[3].d);
    if (isBinary) { r = initDerivedObject(allocInMemRegion(0x654)); if (r == 0) fatalError(D_8003E760, 0, 0, 0); setExtension(r, D_8003E764); }
    else { r = rctor(allocInMemRegion(0x658)); if (r == 0) fatalError(D_8003E760, 0, 0, 0); }
    r->vt[17].f((u8 *)r + r->vt[17].d, name);
    while (1) { token = rget(r); if (token == 0) break; if (token != 0x27) rerr(r, 0); loadNamedObjects(scene, r); }
    r->vt[9].f((u8 *)r + r->vt[9].d);
    if (r) r->vt[7].f((u8 *)r + r->vt[7].d, 3);
}
