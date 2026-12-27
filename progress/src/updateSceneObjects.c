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
typedef struct { u8 p[0x24]; VE *vt; u8 q[0x68]; } E1; typedef struct { u8 p[0x24]; VE *vt; u8 q[0xCC]; } E2;
typedef struct { u8 p[0x48]; u32 n48, x4c, n50; u8 q[0x1C]; u32 n70, x74, n78; u8 r[0x1C]; E1 *e1; E2 *e2; u8 z[0x4C]; VE *vt; } S;
void advancePartAnims(void *, void *); void updateCameraTransform(void *);
/* Per-frame update of a scene's object lists: each list entry is updated with the same delta, and the camera transforms are refreshed. */
void updateSceneObjects(S *scene, void *delta) {
    u32 i;
    for (i = 0; i < scene->n70; i++) advancePartAnims(scene->vt[20].f((u8 *)scene + scene->vt[20].d, i), delta);
    for (i = 0; i < scene->n48; i++) scene->e1[i].vt[4].f((u8 *)&scene->e1[i] + scene->e1[i].vt[4].d, delta);
    for (i = 0; i < scene->n50; i++) scene->e2[i].vt[4].f((u8 *)&scene->e2[i] + scene->e2[i].vt[4].d, delta);
    for (i = 0; i < scene->n78; i++) updateCameraTransform(scene->vt[21].f((u8 *)scene + scene->vt[21].d, i));
}
