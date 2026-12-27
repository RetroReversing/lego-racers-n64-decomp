typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE; typedef struct { u32 w0, w1; } Gx; typedef struct { s32 x0, y0, x1, y1; } R; typedef struct { f32 x0, y0, x1, y1; } F; typedef struct { s32 w, h; } Sz;
typedef struct { u8 p[0x14]; u16 x14, x16; u8 q[0xE]; u16 w, h; u8 r[2]; VE *vt; u8 s[6]; u16 x36; } Tx; typedef struct { u32 p[1]; u32 w1; } Pal;
typedef struct { s32 *ws, *hs; u8 p[0x20]; u32 nx, ny; u8 q[8]; u32 fl; u16 x3c; u8 r[8]; u8 cr, cg, cb, ca; u8 s[2]; VE *vt; } T;
typedef struct { u32 x0; u8 p[0x128]; VE *vt; u32 st; u8 q[0xC]; s32 x140; u8 r[8]; s32 x14c; } C;
s32 reserveGfxSpace(void *, Gx **, u32); void loadTileImage(C *, Gx **, Tx *); void commitGfxSpace(void *, s32);
#define G(a, b) { Gx *_g = g++; _g->w0 = (a); _g->w1 = (b); }
#define PIPE G(0xE7000000, 0)
#define TLUT(n, d) { G(0xFD100000, (u32)(d)) G(0xE8000000, 0) G(0xF5000100, 0x7000000) G(0xE6000000, 0) G(0xF0000000, 0x7000000 | (((n) & 0x3FF) << 14)) PIPE }
#define VTX(o, k) ((o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define RECT(xl, yl, xh, yh, s, t, dx, dy) { G(0xE4000000 | (((xh) & 0xFFF) << 12) | ((yh) & 0xFFF), (((xl) & 0xFFF) << 12) | ((yl) & 0xFFF)) G(0xE1000000, ((s) << 16) | ((t) & 0xFFFF)) G(0xF1000000, ((dx) << 16) | ((dy) & 0xFFFF)) }
static __inline__ void gs(T *o, u32 i, u32 j, s32 *w, s32 *h) { *w = o->ws[i]; *h = o->hs[j]; }
static __inline__ Tx *tx_(C *c) { return (Tx *)VTX(c, 6))); }
static __inline__ u32 gw(Tx *t) { return t->w; } static __inline__ u32 gh(Tx *t) { return t->h; }
static __inline__ s32 cw(C *c) { return tx_(c)->w; } static __inline__ s32 ch(C *c) { return tx_(c)->h; }
static __inline__ u16 dw(C *c) { return tx_(c)->w; } static __inline__ u16 dh(C *c) { return tx_(c)->h; }
static __inline__ void dim(C *c, s32 *w, s32 *h) { *w = tx_(c)->w; *h = tx_(c)->h; }
static __inline__ void set(F *f, f32 a, f32 b, f32 c, f32 d) { f->x0 = a; f->y0 = b; f->x1 = c; f->y1 = d; }
/* Draws a tiled image into dst, cropped to src and clip; emits one textured rectangle per visible tile. */
void drawTiledImage(T *img, C *ctx, void *gfxBuf, f32 z, R *dst, R *src, R *clip) {
    F visRect, srcRect, dstRect, tileRect; Gx *g; s32 tileW, tileH; Gx *cmdStart; f32 scaleX, scaleY, invScaleX, invScaleY; s32 dsdx, dtdy; u32 st; Tx *tex; f32 offX, offY;  u32 col, row; f32 x, y, xEnd, yEnd;
    if (!(img->fl & 8)) return;
    { s32 tileW = gw(tx_(ctx)), tileH = gh(tx_(ctx)); visRect.x0 = 0.0f; visRect.y0 = 0.0f; visRect.x1 = tileW; visRect.y1 = tileH;
    if (clip) { if (clip->x0 > 0) visRect.x0 = clip->x0; if (clip->y0 > 0) visRect.y0 = clip->y0; if (clip->x1 < tileW) visRect.x1 = clip->x1; if (clip->y1 < tileH) visRect.y1 = clip->y1; if (visRect.x1 <= visRect.x0 || visRect.y1 <= visRect.y0) return; } }
    if (dst->x1 <= dst->x0 || dst->y1 <= dst->y0) return;
    dstRect.x0 = dst->x0; dstRect.y0 = dst->y0; dstRect.x1 = dst->x1; dstRect.y1 = dst->y1;
    if (visRect.x1 < dstRect.x0 || visRect.y1 < dstRect.y0 || dstRect.x1 <= visRect.x0 || dstRect.y1 <= visRect.y0) return;
    if (src->x1 <= src->x0 || src->y1 <= src->y0) return;
    srcRect.x0 = src->x0; srcRect.y0 = src->y0; srcRect.x1 = src->x1; srcRect.y1 = src->y1;
    scaleX = (dstRect.x1 - dstRect.x0) / (srcRect.x1 - srcRect.x0); scaleY = (dstRect.y1 - dstRect.y0) / (srcRect.y1 - srcRect.y0);
    invScaleX = 1.0f / scaleX; invScaleY = 1.0f / scaleY; dsdx = invScaleX * 1024.0f; dtdy = invScaleY * 1024.0f;
    offX = visRect.x0 - dstRect.x0; if (offX > 0.0f) { dstRect.x0 = visRect.x0; srcRect.x0 += offX * invScaleX; }
    offY = visRect.y0 - dstRect.y0; if (offY > 0.0f) { dstRect.y0 = visRect.y0; srcRect.y0 += offY * invScaleY; }
    offX = visRect.x1 - dstRect.x1; if (offX < 0.0f) { dstRect.x1 = visRect.x1; srcRect.x1 += offX * invScaleX; }
    offY = visRect.y1 - dstRect.y1; if (offY < 0.0f) { dstRect.y1 = visRect.y1; srcRect.y1 += offY * invScaleY; }
    if (!reserveGfxSpace(gfxBuf, &g, img->nx * img->ny * 19 + 0x28)) return;
    cmdStart = g; tex = (Tx *)VTX(img, 8), 0, 0)); st = ctx->st;
    PIPE G(0xE3000C00, 0)
    if (!(st & 0x800)) { G(0xE3001201, 0) st |= 0x800; st &= ~0x400; }
    if ((img->fl & 2) && !(st & 2)) { G(0xD9DFFFFF, 0) st |= 2; st &= ~4; }
    else if ((img->fl & 4) && !(st & 4)) { G(0xD9FFFFFF, 0x200000) st |= 4; st &= ~2; }
    if (img->fl & 0x10) { if (img->x3c & 0x20) { G(0xFCFFFFFF, 0xFFFCF279) } else { G(0xFCFFFFFF, 0xFFFCF87C) } st |= 0x10; st &= ~0x20; }
    else { if (img->x3c & 0x20) { G(0xFC119623, 0xFF2FFFFF) } else { G(0xFC11FE23, 0xFFFFF7FB) } st &= ~0x30; G(0xFA000000, (img->cr << 24) | (img->cg << 16) | (img->cb << 8) | img->ca) }
    if (tex->x36 & 0x20) { G(0xE2001E01, 1) if (ctx->x0 & 0x40) { G(0xE200001C, 0x443048) } else { G(0xE200001C, 0xC087008) } st |= 0x2240; st &= ~0x1180; G(0xF9000000, 0) ctx->x140 = 0; }
    else { if (st & 0x40) { G(0xE2001E01, 0) }
        if (ctx->x0 & 0x40) { if (ctx->x0 & 0x20) { G(0xE200001C, 0x442078) } else { G(0xE200001C, 0x442048) } } else { if (ctx->x0 & 0x20) { G(0xE200001C, 0x442230) } else { G(0xE200001C, 0xC084000) } }
        st |= 0x2280; st &= ~0x1140; }
    if (!(st & 8)) { G(0xD7000002, 0x10001) st |= 8; }
    ctx->st = st;
    if (tex->x14) { Pal *p; G(0xE3001001, 0x8000) p = (Pal *)VTX(tex, 8))); if (tex->x16 == 4) TLUT(15, p->w1) else TLUT(255, p->w1) } else { G(0xE3001001, 0) }
    x = 0.0f; col = 0;
    while (1) { if (!(col < img->nx)) break; y = 0.0f; row = 0;
        while (1) { if (!(row < img->ny)) break; gs(img, col, row, &tileW, &tileH); xEnd = x + (f32)tileW; yEnd = y + (f32)tileH;
            if (x < srcRect.x1 && xEnd > srcRect.x0 && y < srcRect.y1 && yEnd > srcRect.y0) { s32 ulx, uly, lrx, lry, texS, texT;
                tileRect.x0 = x; tileRect.y0 = y; tileRect.x1 = xEnd; tileRect.y1 = yEnd; if (x < srcRect.x0) tileRect.x0 = srcRect.x0; if (xEnd > srcRect.x1) tileRect.x1 = srcRect.x1; if (y < srcRect.y0) tileRect.y0 = srcRect.y0; if (yEnd > srcRect.y1) tileRect.y1 = srcRect.y1;
                offX = tileRect.x0 - srcRect.x0; ulx = (dstRect.x0 + offX * scaleX) * 4.0f; offY = tileRect.y0 - srcRect.y0; uly = (dstRect.y0 + offY * scaleY) * 4.0f; texS = (tileRect.x0 - x) * 32.0f; texT = (tileRect.y0 - y) * 32.0f; offX = tileRect.x1 - srcRect.x0; lrx = (dstRect.x0 + offX * scaleX) * 4.0f; offY = tileRect.y1 - srcRect.y0; lry = (dstRect.y0 + offY * scaleY) * 4.0f;
                loadTileImage(ctx, &g, (Tx *)VTX(img, 8), col, row))); RECT(ulx, uly, lrx, lry, texS, texT, dsdx, dtdy) }
            y = yEnd; row++; }
        x = xEnd; col++; }
    PIPE G(0xE3000C00, 0x80000) commitGfxSpace(gfxBuf, g - cmdStart); ctx->x14c = 0;
}
