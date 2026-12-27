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
typedef struct { u8 p[0xC]; u32 fl; u8 q[0x10]; u8 x20[4]; } Sf;
typedef struct { u32 x0; s32 x4, x8; u8 p[0x120]; VE *vt; u8 q[0x28]; Sf *x158; s32 x15c; u8 r[0x1C]; s32 x17c; u8 x180[0x18]; s32 x198; u8 x19c[0x16C]; s32 x308; s32 x30c; u8 x310[0x68]; u8 x378[4]; } S;
extern s32 D_80085EA4; extern u8 imageWorkerMesgQueue[], D_800BD160[], D_800BD750[], D_800BD1A0[], D_800BD350[];
void osCreateMesgQueue(void *, void *, s32); void pushListNode(Sf *, S *); s32 getPtrAt78(void *); void initRenderPools(S *); void initImageBuffer(void *, Sf *, s32); void initPixelMaskTable(S *); void markObjectInUse(void *);
void memset(void *, s32, s32); void pushNodeAtomic(void *, void *, void *); void osCreateThread(void *, s32, void *, void *, void *, s32); void osStartThread(void *); void imageWorkerThread(void);
/* Sets up an image render context: clears its state, creates the message queue, and on first use starts the shared worker thread. */
void initImageContext(S *ctx, Sf *image, s32 mode, s32 withMask) {
    if (ctx->x0 & 1) ctx->vt[7].f((u8 *)ctx + ctx->vt[7].d);
    ctx->x158 = image; ctx->x30c = mode; ctx->x8 = 0; ctx->x17c = 0; ctx->x308 = 0; ctx->x15c = 2;
    pushListNode(ctx->x158, ctx);
    osCreateMesgQueue(ctx->x180, ctx->x19c, 8);
    ctx->x198 = getPtrAt78(ctx->x158->x20);
    initRenderPools(ctx);
    if (withMask) { initImageBuffer(ctx->x310, ctx->x158, ctx->x30c); ctx->x0 |= 0x22; }
    ctx->x0 |= 0x101;
    if (ctx->x158->fl & 8) ctx->x0 |= 0x40;
    initPixelMaskTable(ctx);
    markObjectInUse(ctx->x378);
    if (!D_80085EA4) {
        osCreateMesgQueue(imageWorkerMesgQueue, D_800BD160, 0x10);
        memset(D_800BD750, 0, 8);
        osCreateMesgQueue(imageWorkerMesgQueue, D_800BD160, 0x10);
        pushNodeAtomic(ctx->x158->x20, D_800BD750, imageWorkerMesgQueue);
        osCreateThread(D_800BD1A0, 0x3E, imageWorkerThread, ctx, D_800BD350, 0x29);
        osStartThread(D_800BD1A0);
        D_80085EA4 = 1;
    }
}
