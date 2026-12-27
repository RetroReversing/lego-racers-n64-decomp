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
typedef struct { f32 x, y, z; } V; typedef struct { u8 b[0x90]; } E1; typedef struct { u8 b[0xF4]; } E2; typedef struct { u8 b[0x9C]; } E3; typedef struct { u8 b[0x64]; } E4; typedef struct { u8 p[0x24]; VE *vt; } R;
typedef struct { u8 p[0x18]; u32 n18; s32 z1; u32 n20; s32 z2[3]; u32 n30; s32 z3[5]; u32 n48, z4, n50, z5, n58, z6, n60, z7, n68; u8 q[0x2C]; E1 *a; E2 *b; E3 *c; E4 *d; u8 r[0x44]; VE *vt; } S;
void callObjectVectorHook(void *); void flipObjectMeshSigns(void *); void mirrorObjectY(void *); void mirrorModelY(void *); void getObjectPosition(R *, V *); void mirrorEntriesY(void *); void mirrorChildrenY(void *);
/* Runs the setup hook for each object list in turn, then gives every node-list item its position (the y axis is flipped) and applies it. */
void initObjectLists(S *objs) {
    u32 i;
    for (i = 0; i < objs->n48; i++) callObjectVectorHook(&objs->a[i]);
    for (i = 0; i < objs->n50; i++) callObjectVectorHook(&objs->b[i]);
    for (i = 0; i < objs->n58; i++) flipObjectMeshSigns(&objs->c[i]);
    for (i = 0; i < objs->n60; i++) mirrorObjectY(&objs->d[i]);
    for (i = 0; i < objs->n20; i++) mirrorModelY(objs->vt[15].f((u8 *)objs + objs->vt[15].d, i));
    i = 0;
    while (1) { V pos, *posPtr = &pos; R *r; if (i >= objs->n68) break; r = objs->vt[19].f((u8 *)objs + objs->vt[19].d, i); getObjectPosition(r, posPtr); pos.y = -pos.y; r->vt[3].f((u8 *)r + r->vt[3].d, posPtr); i++; }
    for (i = 0; i < objs->n18; i++) mirrorEntriesY(objs->vt[14].f((u8 *)objs + objs->vt[14].d, i));
    for (i = 0; i < objs->n30; i++) mirrorChildrenY(objs->vt[17].f((u8 *)objs + objs->vt[17].d, i));
}
