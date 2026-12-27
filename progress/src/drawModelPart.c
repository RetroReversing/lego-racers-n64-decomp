/*B/b60.c drawModelPart a*/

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

typedef struct { s32 m[16]; } Mx; typedef struct { f32 x, y, z; } V; typedef struct { s32 a[6]; } Ls; typedef struct { u16 a, t; } Mt; typedef struct { u8 p[0xC]; Mt *xc; u8 q[0x24]; f32 x34; u8 r[0x10]; s32 x48; } B2;
typedef struct S { u32 x0, x4; u8 *x8; u8 p[0x3C]; u8 x48[0x174]; f32 m[4][4]; s32 x1fc, x200; u8 z[0x15A0 - 0x204]; u32 x15a0; u8 zz[0x19F8 - 0x15A4]; s32 lit; } S;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
typedef struct M { u8 p[0x24]; VE *vt; u8 q[0x30]; f32 x58; u8 qq[0x10]; void *x6c[3]; B2 *x78[3]; } M; typedef struct { u8 p[0x80]; V v; s32 z; } Bn; typedef struct { u8 p[0x10]; u32 n; s32 z; Bn *b; } Sk;
void setObjectFrame(S *, M *, s32); void enableLighting(S *); void disableLighting(S *); void copyObjectRotation(M *, f32 (*)[4]); void blendAndPackMatrix(u8 *, Mx *, f32, V *); void emitMatrixLoad(S *, Mx *); void func_80077078(Sk *, f32 (*)[4], Mx *, f32); void packHierarchyMatrices(Sk *, f32 (*)[4], Mx *);
void buildPartDisplayList(B2 *, S *, void *, Mx *, Mx *, Mx *, s32, void *); void buildModelDisplayList(B2 *, S *, void *, Mx *, Mx *, s32, void *); void emitNodeCommandList(B2 *, S *, void *, Mx *, void *);
static __inline__ s32 il(B2 *b) { s32 r = 0; if (b->xc->t == 2) r = 1; else if (b->xc->t == 3) r = 1; return r; }
static __inline__ void f2l(S *s, s32 *m) { s32 i, e1, e2, *ai, *af; ai = m; af = m + 8;
    for (i = 0; i < 4; i++) { f32 *r = s->m[i]; e1 = r[0] * 65536.0f; e2 = r[1] * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); e1 = r[2] * 65536.0f; e2 = r[3] * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); } }
typedef struct { u8 p[0x230]; f32 m[4][4]; } Cm;
static __inline__ f32 el(void *c, s32 i, s32 j) { return ((Cm *)c)->m[i][j]; }
#define MT(s) ((Mx *)((u8 *)(s) + 0x3650))
#define LT(s) ((Mx *)((u8 *)(s) + 0x3A0))
static __inline__ Mx *al(S *s) { if (++s->x15a0 >= 0x40) s->x15a0 = 0; return (Mx *)((u8 *)s + (s->x15a0 * 64 + 0x3A0)); }
static __inline__ void ck(S *s, u32 n) { if (s->x1fc + n >= 0x241) s->x1fc = 0; }
static __inline__ Mx *am(S *s, Sk *k) { Mx *r; ck(s, k->n); r = (Mx *)((u8 *)s + (s->x1fc * 64 + 0x3650)); s->x1fc += k->n; return r; }
static __inline__ f32 sq(M *m, s32 k) { f32 a = m->x58; a *= m->x78[k]->x34; return a; }
static __inline__ void cp(V *o, V *s) { o->x = s->x; o->y = s->y; o->z = s->z; }
static __inline__ void *gx(M *m, s32 k) { return m->x6c[k]; }
static __inline__ Sk *gk(M *m, s32 k) { return m->vt[23].f((u8 *)m + m->vt[23].d, k); }
static __inline__ void gk2(M *m, s32 k) { m->vt[24].f((u8 *)m + m->vt[24].d, k); }
static __inline__ void pm(S *s, B2 *b, void *c, Mx *mt, Sk *sk, Mx *w, void *a) { packHierarchyMatrices(sk, s->m, w); buildModelDisplayList(b, s, c, mt, w, sk->n, a); }
static __inline__ void ck2(S *s, Sk *k) { if (s->x1fc + k->n >= 0x241) s->x1fc = 0; }
static __inline__ void am3(S *s, Sk *k, Mx **o) { ck(s, k->n); *o = (Mx *)((u8 *)s + (s->x1fc * 64 + 0x3650)); s->x1fc += k->n; }
static __inline__ void *gx1(M *m, s32 k) { void *r = m->x6c[k]; return r; }
static __inline__ void *gx2(void **p) { return *p; }
static __inline__ void *idv(void *p) { return p; }
static __inline__ void fin(B2 *b, S *s, void *c, Mx *mt, Mx *w, s32 n, void *a) { buildModelDisplayList(b, s, c, mt, w, n, a); }
static __inline__ Sk *ids(Sk *p) { return p; }
static __inline__ Sk *gk3(M *m, s32 k) { Sk *r = m->vt[23].f((u8 *)m + m->vt[23].d, k); return r; }
static __inline__ Sk *gk4(M *m, s32 k) { return gk(m, k); }
static __inline__ void *gx5(M *m, s32 k) { return m->x6c[k]; }
static __inline__ void st2(void **a, void **b, void *v) { *a = v; *b = v; }
static __inline__ void st3(void **a, void **b, void *v) { *b = v; *a = v; }
static __inline__ void st4(void **a, void *v) { *a = v; }

/* Draws one part of a model: builds the object matrix (skinned or plain), uploads lighting
   when it changes, then emits the skinned part list or the static model display list. */
void drawModelPart(S *scene, M *model, void *dlCtx, s32 partIndex) {
    s32 skinned, nMtx; u8 *cmBase = 0; V pos; B2 *part; Sk *skel; void *dlPtr, *dlPtr2; Mx *mtxSlot, *loadMtx, *hierMtx; f32 scale;
    if ((u32)scene->x1fc >= 0x240) scene->x1fc = 0;
    skinned = 0; mtxSlot = (Mx *)((u8 *)scene + (scene->x1fc++ * 64 + 0x3650)); part = model->x78[partIndex];
    if (il(part) && (scene->x0 & 0x8000)) skinned = 1;
    if (skinned) {
        copyObjectRotation(model, scene->m); ((VV *)model->vt)[2].f((u8 *)model + ((VV *)model->vt)[2].d, &pos); scene->m[3][0] = pos.x; scene->m[3][1] = pos.y; scene->m[3][2] = pos.z; cmBase = scene->x8;
        loadMtx = al(scene); blendAndPackMatrix(cmBase, loadMtx, sq(model, partIndex), &pos); emitMatrixLoad(scene, loadMtx);
    } else setObjectFrame(scene, model, partIndex);
    f2l(scene, mtxSlot->m);
    if (scene->lit != skinned) {
        if (skinned) enableLighting(scene);
        else { s32 i, j, e1, e2, *ai, *af; disableLighting(scene); cmBase = scene->x8; loadMtx = al(scene); ai = loadMtx->m; af = loadMtx->m + 8;
            for (i = 0; i < 4; i++) for (j = 0; j < 2; j++) { e1 = el(cmBase, i, j * 2) * 65536.0f; e2 = el(cmBase, i, j * 2 + 1) * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); }
            emitMatrixLoad(scene, loadMtx); }
    }
    dlPtr2 = model->x6c[partIndex]; dlPtr = dlPtr2; skel = gk(model, partIndex);
    if (skel) {
        ((VV *)model->vt)[24].f((u8 *)model + ((VV *)model->vt)[24].d, partIndex); ck(scene, skel->n); hierMtx = (Mx *)((u8 *)scene + (scene->x1fc * 64 + 0x3650)); scene->x1fc += skel->n;
        if (skinned) { Bn *node, *nodeEnd; Mx *dst; { f32 q2 = model->x78[partIndex]->x34; f32 q1 = model->x58; scale = q1 * q2; } func_80077078(skel, scene->m, hierMtx, scale); ck(scene, skel->n); loadMtx = (Mx *)((u8 *)scene + (scene->x1fc * 64 + 0x3650)); scene->x1fc += skel->n; dst = loadMtx; node = skel->b; nodeEnd = node + skel->n;
            while (1) { if (node >= nodeEnd) break; cp(&pos, &node->v); blendAndPackMatrix(cmBase, dst, scale, &pos); node++; dst++; }
            nMtx = skel->n; buildPartDisplayList(part, scene, dlCtx, mtxSlot, hierMtx, loadMtx, nMtx, dlPtr); }
        else { packHierarchyMatrices(skel, scene->m, hierMtx); nMtx = skel->n; buildModelDisplayList(part, scene, dlCtx, mtxSlot, hierMtx, nMtx, dlPtr); }
    } else emitNodeCommandList(part, scene, dlCtx, mtxSlot, dlPtr);
}
