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
typedef struct { u32 w0, w1; } Gfx; typedef struct { s32 a, b; u32 *m; } M; typedef struct { u8 p[0x14]; M *x14; s32 x18, n; u32 *x20; u8 q[0x1C]; M *x40; u32 x44, x48; } S; typedef struct { s32 p[3]; u32 x; } W; typedef struct { s32 a, n; } Rg;
s32 reserveGfxSpace(void *, Gfx **, u32); void commitGfxSpace(void *, s32); u32 computeCommandListSize(S *, s32, s32); void emitMaterialGfx(void *, u32, Gfx **);
static __inline__ void vt(S *s, Gfx **gp, u32 i, u32 w) { u32 v = (w >> 22) & 0x3F; Gfx *h = (*gp)++; u32 n = ((w >> 16) & 0x3F) + 1; u32 x = 0x01000000 | (n << 12) | (((v + n) & 0x7F) << 1); u32 y = ((W *)s->x40)->x; h->w0 = x; h->w1 = y + i * 16 + 0x80000000; }
static __inline__ void t1(Gfx **gp, u8 *k) { Gfx *h = (*gp)++; u32 x = k[1], y = k[2], z = k[3]; h->w1 = 0; h->w0 = (((x * 2) & 0xFF) << 16) | (((y * 2) & 0xFF) << 8) | ((z * 2) & 0xFF) | 0x05000000; }
static __inline__ void t2(Gfx **gp, u32 *q) { u64 v = *(u64 *)q; u64 *h = (u64 *)*gp; *h++ = (v << 1) | 0x0600000000000000ULL; *gp = (Gfx *)h; }
static __inline__ void tr(u32 *b, Gfx **gp, u32 i, u32 c) { u32 *q = b + i; u32 *e = b + (i + (c & 0xFFF)); if (c & 1) { t1(gp, (u8 *)q); q++; } while (q < e) { t2(gp, q); q += 2; } }
/* Emits the display-list commands for one scene-graph node: opens a bracket, walks the node's bytecode range, and emits a vertex, triangle, or sub-draw command per opcode. */
void emitNodeCommands(S *state, void *actor, void *ctx, u32 matrixWord, S *altState, Rg *range) {
    Gfx *dl; if (!altState) altState = state;
    if (reserveGfxSpace(ctx, &dl, state->x48)) {
        Gfx **dlPtr; u32 opBits; Gfx *dlStart = dl; u32 *nodeTable = state->x14->m; u32 *cmd, *cmdEnd; dl->w0 = 0xDA380003; dl->w1 = matrixWord + 0x80000000; dl++;
        cmd = state->x20 + range->a; cmdEnd = state->x20 + (range->a + range->n);
        opBits = 0x10000000; dlPtr = &dl; while (1) { u32 word, index; if (cmd >= cmdEnd) break; word = *cmd;
            { u32 op = word & 0x70000000; if (op == opBits) goto c1; if (op > opBits) goto hi; if (op == 0) goto c0; cmd++; continue; hi: if (op == 0x40000000) goto c4; if (op == 0x60000000) goto c6; cmd++; continue;
            c0: index = word & 0xFFFF; cmd++; vt(state, dlPtr, index, word); continue;
            c1: index = word & 0xFFFF; tr(nodeTable, dlPtr, index, word >> 16); cmd++; continue;
            c4: index = word & 0xFFFF; emitMaterialGfx(actor, ((M *)altState)->m[index], &dl); cmd++; continue;
            c6: cmd = cmdEnd; continue;
            } }
        commitGfxSpace(ctx, dl - dlStart);
    }
}
