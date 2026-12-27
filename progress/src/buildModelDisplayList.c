typedef struct { u32 w0, w1; } Gfx;
typedef struct { s32 a, b; u32 *m; } M;
typedef struct { u8 p[0x14]; M *x14; s32 x18, n; u32 *x20; u8 q[0x1C]; M *x40; u32 x44, x48; } S;
typedef struct { s32 p[3]; u32 x; } W;
s32 reserveGfxSpace(void *, Gfx **, u32); void commitGfxSpace(void *, s32); u32 computeCommandListSize(S *, s32, s32); void emitMaterialGfx(void *, u32, Gfx **);
static __inline__ void emitVertexLoad(S *model, Gfx **dl, u32 idx, u32 w) { u32 v = (w >> 22) & 0x3F; Gfx *h = (*dl)++; u32 n = ((w >> 16) & 0x3F) + 1; u32 x = 0x01000000 | (n << 12) | (((v + n) & 0x7F) << 1); u32 y = ((W *)model->x40)->x; h->w0 = x; h->w1 = y + idx * 16 + 0x80000000; }
static __inline__ void emitPrimColor(Gfx **dl, u8 *k) { Gfx *h = (*dl)++; u32 x = k[1], y = k[2], z = k[3]; h->w1 = 0; h->w0 = (((x * 2) & 0xFF) << 16) | (((y * 2) & 0xFF) << 8) | ((z * 2) & 0xFF) | 0x05000000; }
static __inline__ void emitTriPair(Gfx **dl, u32 *q) { u64 v = *(u64 *)q; u64 *h = (u64 *)*dl; *h++ = (v << 1) | 0x0600000000000000ULL; *dl = (Gfx *)h; }
static __inline__ void emitTriList(u32 *tris, Gfx **dl, u32 idx, u32 c) { u32 *q = tris + idx; u32 *e = tris + (idx + (c & 0xFFF)); if (c & 1) { emitPrimColor(dl, (u8 *)q); q++; } while (q < e) { emitTriPair(dl, q); q += 2; } }

/* Builds one model's display list into dlBuf: streams the model's command words (vertex loads,
   triangle lists, bone matrices and sub-parts), bracketed by a matrix load and a commit. */
void buildModelDisplayList(S *model, void *partData, void *dlBuf, u32 rootMtx, u32 boneMtxBase, u32 boneCount, S *altModel) {
    Gfx *dl; if (!altModel) altModel = model;
    if (reserveGfxSpace(dlBuf, &dl, model->x44 ? model->x44 : computeCommandListSize(model, 0, model->n))) {
        Gfx **gp; Gfx *start = dl; u32 *tris = model->x14->m; u32 *cmd, *cmdEnd; dl->w0 = 0xDA380003; dl->w1 = rootMtx + 0x80000000; dl++;
        cmd = model->x20; cmdEnd = cmd + model->n;
        gp = &dl; while (1) { u32 w, i; if (cmd >= cmdEnd) break; w = *cmd;
            switch (w & 0x70000000) {
            case 0: i = w & 0xFFFF; cmd++; emitVertexLoad(model, gp, i, w); break;
            case 0x10000000: i = w & 0xFFFF; emitTriList(tris, gp, i, w >> 16); cmd++; break;
            case 0x50000000: i = w & 0xFFFF; if (i < boneCount) { Gfx *h = (*gp)++; h->w0 = 0xDA380003; h->w1 = boneMtxBase + i * 64 + 0x80000000; } cmd++; break;
            case 0x40000000: i = w & 0xFFFF; emitMaterialGfx(partData, ((M *)altModel)->m[i], &dl); cmd++; break;
            case 0x60000000: cmd = cmdEnd; break;
            default: cmd++; break;
            } }
        commitGfxSpace(dlBuf, dl - start);
    }
}
