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
typedef struct { s16 x, y, z, f, s, t; u8 c[4]; } Vx;
#define lg(r, x) { u16 n_ = x; r = 0; if (n_ <= 0x80) { u32 m_ = 0x80; while (!(n_ & m_)) { m_ >>= 1; r++; } } }
static __inline__ void t1(Gfx **gp, u8 *k) { Gfx *h = (*gp)++; u32 x = k[1], y = k[2], z = k[3]; h->w1 = 0; h->w0 = (((x * 2) & 0xFF) << 16) | (((y * 2) & 0xFF) << 8) | ((z * 2) & 0xFF) | 0x05000000; }
static __inline__ void t2(Gfx **gp, u32 *q) { u64 v = *(u64 *)q; u64 *h = (u64 *)*gp; *h++ = (v << 1) | 0x0600000000000000ULL; *gp = (Gfx *)h; }
static __inline__ void tr(u32 *b, Gfx **gp, u32 i, u32 c) { u32 *q = b + i; u32 *e = b + (i + (c & 0xFFF)); if (c & 1) { t1(gp, (u8 *)q); q++; } while (q < e) { t2(gp, q); q += 2; } }

/* Builds the display list for one mesh: vertex loads, triangle strips, material switches and
   child meshes, with texture coordinates scaled by fs and ft. Commands go into the Gfx buffer c. */
void buildMeshGfx(S *mesh, void *actor, void *dlCtx, u32 texAddr, u32 matBase, u32 count, S *altMesh, f32 uScale, f32 vScale) {
    Gfx *gfx; s32 shiftS = 0, shiftT = 0; if (!altMesh) altMesh = mesh;
    if (reserveGfxSpace(dlCtx, &gfx, mesh->x44 ? mesh->x44 : computeCommandListSize(mesh, 0, mesh->n))) {
        Gfx **gfxPtr; Gfx *gfxStart = gfx; u32 *triData = mesh->x14->m; u32 *cmd, *cmdEnd; s16 offS, offT; gfx->w0 = 0xDA380003; gfx->w1 = texAddr + 0x80000000; gfx++;
        offS = uScale * 127.0f * 32.0f; offT = vScale * 127.0f * 32.0f; cmd = mesh->x20; cmdEnd = cmd + mesh->n;
        gfxPtr = &gfx; while (1) { u32 word, idx; if (cmd >= cmdEnd) break; word = *cmd;
            switch (word & 0x70000000) {
            case 0: idx = word & 0xFFFF; { u32 vtxIdx, firstVtx = (word >> 22) & 0x3F, vtxCount = ((word >> 16) & 0x3F) + 1; Vx *vtx = (Vx *)((W *)mesh->x40)->x + idx, *vtxEnd = vtx + vtxCount; Gfx *dst = (*gfxPtr)++; dst->w0 = 0x01000000 | (vtxCount << 12) | (((firstVtx + vtxCount) & 0x7F) << 1); dst->w1 = (u32)vtx + 0x80000000; vtxIdx = firstVtx; while (1) { Gfx *gfx2; s32 su, tv; if (vtx >= vtxEnd) break; su = (vtx->s + offS) >> shiftS; tv = (vtx->t + offT) >> shiftT; gfx2 = (*gfxPtr)++; gfx2->w0 = 0x02140000 | ((vtxIdx * 2) & 0xFFFF); vtxIdx++; gfx2->w1 = (su << 16) | tv; vtx++; } } cmd++; break;
            case 0x10000000: idx = word & 0xFFFF; tr(triData, gfxPtr, idx, word >> 16); cmd++; break;
            case 0x50000000: idx = word & 0xFFFF; if (idx < count) { Gfx *dst = (*gfxPtr)++; dst->w0 = 0xDA380003; dst->w1 = matBase + idx * 64 + 0x80000000; } cmd++; break;
            case 0x40000000: idx = word & 0xFFFF; emitMaterialGfx(actor, ((M *)altMesh)->m[idx], &gfx); { u8 *texData = *(u8 **)((u8 *)actor + 0x14C); if (texData) { lg(shiftS, *(u16 *)(texData + 0x26)); lg(shiftT, *(u16 *)(texData + 0x28)); } } cmd++; break;
            case 0x60000000: cmd = cmdEnd; break;
            default: cmd++; break;
            } }
        commitGfxSpace(dlCtx, gfx - gfxStart);
    }
}
