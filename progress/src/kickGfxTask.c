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
typedef struct { s32 x0, x4, x8, xc; u32 type, flags; void *boot; u32 bsz; void *uc; u32 usz; void *ud; u32 udsz; void *st; u32 stsz; void *ob; void *obsz; void *dp; u32 dsz; void *yp; u32 ysz; void *mq; void *msg; s32 pad[4]; } Tk;
typedef struct { s32 a[4]; s32 n; void *p; } Ls; typedef struct { u8 p[0x10]; void *x10; } H; typedef struct { u8 p[0x2C]; VE *vt; } Ob;
typedef struct { u8 p[0x12C]; VE *vt; u8 q[0x24]; u32 fl; H *x158; u8 x15c[0x20]; s32 x17c; u8 x180[0x18]; void *x198; u8 r[0x68]; Ls e[2]; s32 gap; Tk t[2]; s32 idx; Ob *x30c; } S;
extern u8 D_8000C4D8[], rspBootUcode[], gRspUcodeText[], D_8000D870[], D_80030010[], D_80030430[], D_8009C140[], D_8009C540[], D_800BC540[]; extern s32 imageWorkerBusy; void endGfxList(Ls *, s32); void osSendMesg(void *, void *, s32); void fillRenderBuffers(void *, s32);
static __inline__ void *gp(Ls *l) { return l->p; }
static __inline__ s32 gn(Ls *l) { return l->n; }

/* Kicks off the next graphics task: fills the next task slot with its boot, ucode, stack, output and data buffers, then sends it to the RSP queue (halting on error). */
void kickGfxTask(S *gfx) {
    s32 frameA, frameB; u32 oldFlags;
    if (!(gfx->fl & 1)) return;
    endGfxList(&gfx->e[gfx->idx], 1);
    gfx->t[gfx->idx].type = 1; gfx->t[gfx->idx].flags = 4; gfx->t[gfx->idx].boot = rspBootUcode; gfx->t[gfx->idx].bsz = &D_8000C4D8[8] - rspBootUcode; gfx->t[gfx->idx].uc = gRspUcodeText; gfx->t[gfx->idx].usz = D_8000D870 - gRspUcodeText;
    gfx->t[gfx->idx].ud = D_80030010; gfx->t[gfx->idx].udsz = D_80030430 - D_80030010; gfx->t[gfx->idx].st = D_8009C140; gfx->t[gfx->idx].stsz = 0x400;
    gfx->t[gfx->idx].dp = gp(&gfx->e[gfx->idx]); gfx->t[gfx->idx].dsz = gn(&gfx->e[gfx->idx]) << 3; gfx->t[gfx->idx].ob = D_8009C540; gfx->t[gfx->idx].obsz = D_8009C540 + 0x20000; gfx->t[gfx->idx].yp = D_800BC540; gfx->t[gfx->idx].ysz = 0xC00;
    gfx->t[gfx->idx].x0 = 0; gfx->t[gfx->idx].x8 = 0x63;
    gfx->x30c->vt[2].f((u8 *)gfx->x30c + gfx->x30c->vt[2].d, &frameA, &frameB, 3); gfx->t[gfx->idx].xc = frameA; gfx->x30c->vt[3].f((u8 *)gfx->x30c + gfx->x30c->vt[3].d);
    gfx->t[gfx->idx].mq = gfx->x180; gfx->t[gfx->idx].msg = gfx->x15c;
    if (imageWorkerBusy) osSendMesg(gfx->x198, &gfx->t[gfx->idx], 1);
    else { void *errCtx; gfx->vt[61].f((u8 *)gfx + gfx->vt[61].d); errCtx = gfx->x158->x10; while (1) fillRenderBuffers(errCtx, 0); }
    gfx->idx = (gfx->idx + 1) & 1; gfx->x17c++; oldFlags = gfx->fl; gfx->fl = oldFlags & ~7; if (oldFlags & 8) { gfx->fl &= ~8; gfx->vt[61].f((u8 *)gfx + gfx->vt[61].d); }
}
