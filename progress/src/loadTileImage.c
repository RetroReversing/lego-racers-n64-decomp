typedef struct { u32 w0, w1; } G;
typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE;
typedef struct { char p[0xc]; s32 xc, x10; u16 x14, x16; char p2[0xe]; u16 w, h; u16 p3; VE *vt; } IMG;
#define SH(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define T2W(t, b) MAX(1, ((t) * (b) / 8))
#define DXT(w, b) (((1 << 11) + T2W(w, b) - 1) / T2W(w, b))
#define T2W4(t) MAX(1, ((t) / 16))
#define DXT4(w) (((1 << 11) + T2W4(w) - 1) / T2W4(w))
#define SETI(p, f, s, w, i) { G *_g = (p); _g->w0 = SH(0xfd, 24, 8) | SH(f, 21, 3) | SH(s, 19, 2) | SH((w) - 1, 0, 12); _g->w1 = (u32)(i); }
#define SETT(p, f, s, l, tm, t, pal, cmt, mt, st, cms, ms, ss) { G *_g = (p); _g->w0 = SH(0xf5, 24, 8) | SH(f, 21, 3) | SH(s, 19, 2) | SH(l, 9, 9) | SH(tm, 0, 9); _g->w1 = SH(t, 24, 3) | SH(pal, 20, 4) | SH(cmt, 18, 2) | SH(mt, 14, 4) | SH(st, 10, 4) | SH(cms, 8, 2) | SH(ms, 4, 4) | SH(ss, 0, 4); }
#define SYNC(p, c) { G *_g = (p); _g->w0 = SH(c, 24, 8); _g->w1 = 0; }
#define LBLK(p, t, us, ut, ls, dxt) { G *_g = (p); _g->w0 = (SH(0xf3, 24, 8) | SH(us, 12, 12) | SH(ut, 0, 12)); _g->w1 = (SH(t, 24, 3) | SH((MIN(ls, 2047)), 12, 12) | SH(dxt, 0, 12)); }
#define TSZ(p, t, us, ut, ls, lt) { G *_g = (p); _g->w0 = SH(0xf2, 24, 8) | SH(us, 12, 12) | SH(ut, 0, 12); _g->w1 = SH(t, 24, 3) | SH(ls, 12, 12) | SH(lt, 0, 12); }
#define BLK4(p, i, f, w, h) { SETI(p, f, 2, 1, i); SETT(p, f, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0); SYNC(p, 0xe6); LBLK(p, 7, 0, 0, (((w) * (h) + 3) >> 2) - 1, DXT4(w)); SYNC(p, 0xe7); SETT(p, f, 0, ((((w) >> 1) + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0); TSZ(p, 0, 0, 0, ((w) - 1) << 2, ((h) - 1) << 2) }
#define BLK(p, i, f, s, ls, w, h, inc, sh, by, lb) { SETI(p, f, ls, 1, i); SETT(p, f, ls, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0); SYNC(p, 0xe6); LBLK(p, 7, 0, 0, (((w) * (h) + inc) >> sh) - 1, DXT(w, by)); SYNC(p, 0xe7); SETT(p, f, s, ((((w) * lb) + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0); TSZ(p, 0, 0, 0, ((w) - 1) << 2, ((h) - 1) << 2) }
#define B8(f) BLK(dl++, imageData, f, 1, 2, W, H, 1, 1, 1, 1)
#define B16(f) BLK(dl++, imageData, f, 2, 2, W, H, 0, 0, 2, 2)
#define B32(f) BLK(dl++, imageData, f, 3, 3, W, H, 0, 0, 4, 2)
#define B4(f) BLK4(dl++, imageData, f, W, H)
#define W gw(image)
#define H gh(image)
static __inline__ u32 gw(IMG *m) { return m->w; } static __inline__ u32 gh(IMG *m) { return m->h; }
/* Emits the RDP tile-load commands for an image: fetches its pixel data, then writes the set-tile, load-block or load-tile words for its bit depth and layout into the display list at *dlPtr. */
void loadTileImage(void *ctx, G **dlPtr, IMG *image) { void *imageData; s32 rowPitch; G *dl = *dlPtr;
image->vt[2].f((char *)image + image->vt[2].d, &imageData, &rowPitch, 3);
if (image->x14) { if (image->x16 == 4) { B4(2) } else { B8(2) } }
else if (image->x10) { if (image->xc) { switch ((u32)image->x16) { case 4: B4(3) break; case 8: B8(3) break; case 16: B16(3) break; } } else { if (image->x16 == 4) { B4(4) } else { B8(4) } } }
else { if (image->x16 == 16) { B16(0) } else { B32(0) } }
image->vt[3].f((char *)image + image->vt[3].d); *dlPtr = dl; }
