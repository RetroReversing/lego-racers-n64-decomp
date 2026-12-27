typedef struct { s16 thisAdjust; s16 id; void *(*fn)(); } VEntry;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VEntry *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VEntry *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
void fatalError(char *, s32, s32, s32);
void *allocMemBlock(u32);
typedef struct { u32 w0, w1; } Gfx;
typedef struct { s32 a, b; u32 *m; } M;
typedef struct { u8 p[0x14]; M *x14; s32 x18, n; u32 *x20; u8 q[0x1C]; M *x40; u32 x44, x48; } S;
typedef struct { s32 p[3]; u32 x; } W;
typedef struct { s32 a, n; } Rg;
s32 reserveGfxSpace(void *, Gfx **, u32);
void commitGfxSpace(void *, s32);
u32 computeCommandListSize(S *, s32, s32);
void emitMaterialGfx(void *, u32, Gfx **);
typedef struct { s16 x, y, z, f, s, t; u8 c[4]; } Vx;
#define lg(r, x) { u16 n_ = x; r = 0; if (n_ <= 0x80) { u32 m_ = 0x80; while (!(n_ & m_)) { m_ >>= 1; r++; } } }
static __inline__ void t1(Gfx **gp, u8 *k) { Gfx *h = (*gp)++; u32 x = k[1], y = k[2], z = k[3]; h->w1 = 0; h->w0 = (((x * 2) & 0xFF) << 16) | (((y * 2) & 0xFF) << 8) | ((z * 2) & 0xFF) | 0x05000000; }
static __inline__ void t2(Gfx **gp, u32 *q) { u64 v = *(u64 *)q; u64 *h = (u64 *)*gp; *h++ = (v << 1) | 0x0600000000000000ULL; *gp = (Gfx *)h; }
static __inline__ void tr(u32 *b, Gfx **gp, u32 i, u32 c) { u32 *q = b + i; u32 *e = b + (i + (c & 0xFFF)); if (c & 1) { t1(gp, (u8 *)q); q++; } while (q < e) { t2(gp, q); q += 2; } }

/* Builds the display list for one mesh: a matrix load, then vertex loads and triangle
 * commands from the mesh's packed command stream. Texture coordinates are scaled by
 * (scaleS, scaleT) and shifted by the texture size of the actor's current texture. */
void buildMeshDisplayList(S *mesh, void *actor, void *gfxCtx, u32 segAddr, S *altMesh, f32 scaleS, f32 scaleT) {
    Gfx *dl;
    u32 cmdCount;
    s32 shiftS = 0, shiftT = 0;

    if (!altMesh) altMesh = mesh;
    cmdCount = mesh->x44;
    if (!cmdCount) cmdCount = computeCommandListSize(mesh, 0, mesh->n);
    if (reserveGfxSpace(gfxCtx, &dl, cmdCount + *(u16 *)mesh->x40 * 4)) {
        Gfx **gp;
        Gfx *start = dl;
        u32 *base = mesh->x14->m;
        u32 *p, *e;
        s16 ds, dt;

        dl->w0 = 0xDA380003;
        dl->w1 = segAddr + 0x80000000;
        dl++;
        ds = scaleS * 127.0f * 32.0f;
        dt = scaleT * 127.0f * 32.0f;
        p = mesh->x20;
        e = p + mesh->n;
        gp = &dl;
        while (1) {
            u32 w, i;
            if (p >= e) break;
            w = *p;
            switch (w & 0x70000000) {
            case 0:
                i = w & 0xFFFF;
                {
                    u32 v, firstVtx = (w >> 22) & 0x3F, count = ((w >> 16) & 0x3F) + 1;
                    Vx *vtx = (Vx *)((W *)mesh->x40)->x + i, *vtxEnd = vtx + count;
                    Gfx *cmd = (*gp)++;
                    cmd->w0 = 0x01000000 | (count << 12) | (((firstVtx + count) & 0x7F) << 1);
                    cmd->w1 = (u32)vtx + 0x80000000;
                    v = firstVtx;
                    while (1) {
                        Gfx *k;
                        s32 sCoord, tCoord;
                        if (vtx >= vtxEnd) break;
                        sCoord = (vtx->s + ds) >> shiftS;
                        tCoord = (vtx->t + dt) >> shiftT;
                        k = (*gp)++;
                        k->w0 = 0x02140000 | ((v * 2) & 0xFFFF);
                        v++;
                        k->w1 = (sCoord << 16) | tCoord;
                        vtx++;
                    }
                }
                p++;
                break;
            case 0x10000000: i = w & 0xFFFF; tr(base, gp, i, w >> 16); p++; break;
            case 0x40000000:
                i = w & 0xFFFF;
                emitMaterialGfx(actor, ((M *)altMesh)->m[i], &dl);
                {
                    u8 *tex = *(u8 **)((u8 *)actor + 0x14C);
                    if (tex) {
                        lg(shiftS, *(u16 *)(tex + 0x26));
                        lg(shiftT, *(u16 *)(tex + 0x28));
                    }
                }
                p++;
                break;
            case 0x60000000: p = e; break;
            default: p++; break;
            }
        }
        commitGfxSpace(gfxCtx, dl - start);
    }
}
