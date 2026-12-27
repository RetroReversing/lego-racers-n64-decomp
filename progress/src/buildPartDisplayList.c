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
/* G_VTX: loads a run of vertices from the part's vertex block */
static __inline__ void emitVertices(S *s, Gfx **gp, u32 i, u32 w) { u32 v = (w >> 22) & 0x3F; Gfx *h = (*gp)++; u32 n = ((w >> 16) & 0x3F) + 1; u32 x = 0x01000000 | (n << 12) | (((v + n) & 0x7F) << 1); u32 y = ((W *)s->x40)->x; h->w0 = x; h->w1 = y + i * 16 + 0x80000000; }
/* G_TRI1: a single triangle */
static __inline__ void emitTri1(Gfx **gp, u8 *k) { Gfx *h = (*gp)++; u32 x = k[1], y = k[2], z = k[3]; h->w1 = 0; h->w0 = (((x * 2) & 0xFF) << 16) | (((y * 2) & 0xFF) << 8) | ((z * 2) & 0xFF) | 0x05000000; }
/* G_TRI2: a pair of triangles */
static __inline__ void emitTri2(Gfx **gp, u32 *q) { u64 v = *(u64 *)q; u64 *h = (u64 *)*gp; *h++ = (v << 1) | 0x0600000000000000ULL; *gp = (Gfx *)h; }
/* Emits the triangles in a run of packed indices */
static __inline__ void emitTriRange(u32 *b, Gfx **gp, u32 i, u32 c) { u32 *q = b + i; u32 *e = b + (i + (c & 0xFFF)); if (c & 1) { emitTri1(gp, (u8 *)q); q++; } while (q < e) { emitTri2(gp, q); q += 2; } }

/* Builds the display list for one model part by walking its command stream: vertex loads, triangle runs, joint matrix switches, sub-list calls, and an end marker. */
void buildPartDisplayList(S *part, void *a, void *dlBuf, u32 m, u32 mm, u32 m2, u32 jointCount, S *alt) {
    Gfx *dl; if (!alt) alt = part;
    if (reserveGfxSpace(dlBuf, &dl, part->x44 ? part->x44 : computeCommandListSize(part, 0, part->n))) {
        Gfx **gp; Gfx *st = dl; u32 *b = part->x14->m; u32 *p, *e; dl->w0 = 0xDA380003; dl->w1 = m + 0x80000000; dl++;
        p = part->x20; e = p + part->n;
        gp = &dl; while (1) { u32 w, i; if (p >= e) break; w = *p;
            switch (w & 0x70000000) {
            case 0: i = w & 0xFFFF; p++; emitVertices(part, gp, i, w); break;
            case 0x10000000: i = w & 0xFFFF; emitTriRange(b, gp, i, w >> 16); p++; break;
            case 0x50000000: i = w & 0xFFFF; if (i < jointCount) { Gfx *q = *gp; Gfx *h = q++; *gp = q; h->w0 = 0xDA380003; h->w1 = mm + i * 64 + 0x80000000; *gp = q + 1; q->w0 = 0xDA380007; q->w1 = m2 + i * 64 + 0x80000000; } p++; break;
            case 0x40000000: i = w & 0xFFFF; emitMaterialGfx(a, ((M *)alt)->m[i], &dl); p++; break;
            case 0x60000000: p = e; break;
            default: p++; break;
            } }
        commitGfxSpace(dlBuf, dl - st);
    }
}
