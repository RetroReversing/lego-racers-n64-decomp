
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

extern u32 D_8003F3C8[]; void gfxBuildLightEntry(void *, void *, void *);
typedef struct { u32 a, b; } GX; typedef struct { u8 *p; u32 a; } PL;
typedef struct { u8 p[0xC]; s32 xC, x10; u16 pal, fmt; u8 q[0xE]; u16 w, h; } TX;
typedef struct { TX *t; u32 f; u8 p[0x15]; u8 al, k1, k2; } MT;
typedef struct { u32 fl; u8 p[0x12C]; u32 cur; union { u32 w; u8 b[4]; } fog; u32 fog2; u32 x13C, al, k1, k2; TX *t; s32 x150; } SS;
#define WV(x,y) { GX *_g = g++; u32 _y = (y); _g->a = (x); _g->b = _y; }
#define W(x,y) { GX *_g = g++; _g->a = (x); _g->b = (y); }
#define SL(v,s,w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define TXW(x) (1 > (x) ? 1 : (x))
#define DXT(x) ((0x800 + TXW(x) - 1) / TXW(x))
#define SYNC W(0xE7000000, 0)
#define LB(n,d) W(0xF3000000, SL(7,24,3) | SL((((n) < 0x7FF) ? (n) : 0x7FF),12,12) | SL(d,0,12))
#define MASKS (SL(0,18,2) | SL(mt,14,4) | SL(0,10,4) | SL(0,8,2) | SL(ms,4,4) | SL(0,0,4))
#define BLK(ti,ld,fin,n,d,ln) W(ti, a) W(ld, (0x7000000 | SL(mt,14,4)) | SL(ms,4,4)) W(0xE6000000, 0) LB(n,d) SYNC W(fin | SL(ln,9,9), MASKS) W(0xF2000000, SL((wd(t) - 1) << 2,12,12) | SL((ht(t) - 1) << 2,0,12))
#define TLU2(k) W(0xFD100000, pl->a) W(0xE8000000, 0) W(0xF5000100, 0x7000000) W(0xE6000000, 0) W(0xF0000000, k) SYNC
#define TLUT(k) W(0xFD100000, pal->a) W(0xE8000000, 0) W(0xF5000100, 0x7000000) W(0xE6000000, 0) W(0xF0000000, k) SYNC
#define B4(ti,ld,fin) BLK(ti,ld,fin,((wd(t) * ht(t) + 3) >> 2) - 1,DXT(wd(t) / 16),(((wd(t) >> 1) + 7) >> 3))
#define B8(ti,ld,fin) BLK(ti,ld,fin,((wd(t) * ht(t) + 1) >> 1) - 1,DXT(wd(t) / 8),((wd(t) + 7) >> 3))
#define B16(ti,ld,fin) BLK(ti,ld,fin,wd(t) * ht(t) - 1,DXT(wd(t) / 4),((wd(t) * 2 + 7) >> 3))
#define B32(ti,ld,fin) BLK(ti,ld,fin,wd(t) * ht(t) - 1,DXT(wd(t) / 2),((wd(t) * 2 + 7) >> 3))
static __inline__ u32 fm(TX *t) { return t->fmt; }
static __inline__ u32 wd(TX *p) { return p->w; }
static __inline__ u32 ht(TX *p) { return p->h; }
static __inline__ s32 dk(SS *s, MT *m) { return s->k1 != m->k1 && s->k2 != m->k2; }
static __inline__ s32 k61(u32 k, MT *m) { return k == 6 && m->k2 == 1; }
static __inline__ s32 dt(SS *s, MT *m) { return m->t && s->t != m->t; }
static __inline__ s32 lg(u32 w) { s32 n = 0; while (!(w & 1)) { w >>= 1; n++; } return n; }
/* Emits the RDP commands for a material (fog, combine mode, render mode and texture load), only for the parts that differ from the render state. */ void emitMaterialGfx(SS *s, MT *m, GX **gp) { GX *g; u32 f, i, a, b; s32 sync; if (I(s,0x19F8)) gfxBuildLightEntry(s, m, gp); g = *gp; f = m->f; sync = 0;
if (s->x150) { f |= 0x1200; f &= ~0x2100; if (s->fog.w != s->fog2) { SYNC sync = 1; s->fog.w = s->fog2; W(0xF8000000, s->fog.w & 0xFF) } }
else if (f & 0x1000) { if (s->fog.w != m->k2) { SYNC sync = 1; s->fog.w = m->k2; W(0xF8000000, s->fog.w & 0xFF) } }
else if (f & 0x100) { if (dk(s, m)) s->cur |= 0x200; }
if (f != s->cur) { if (!sync) { SYNC sync = 1; }
if ((f & 0xC00) != (s->cur & 0xC00)) { if (f & 0x800) W(0xE3001201, 0) else W(0xE3001201, 0x2000) }
if ((f & 6) != (s->cur & 6)) { if (f & 4) W(0xD9FFFFFF, 0x200000) else W(0xD9DFFFFF, 0) }
if (!(f & 8)) { if (s->cur & 8) { W(0xD7000000, 0) s->t = 0; W(0xFCFFFFFF, 0xFFFE793C) } }
else if ((f & 0x178) != (s->cur & 0x178)) { if (f & 0x10) { if (f & 0x140) W(0xFCFFFFFF, 0xFFFCF279) else W(0xFCFFFFFF, 0xFFFCF87C) } else if (f & 0x140) W(0xFC121824, 0xFF33FFFF) else W(0xFC127E24, 0xFFFFF9FC) }
if ((f & 0x33C0) != (s->cur & 0x33C0)) { i = (s->fl >> 2) & 0x10; if (s->fl & 0x20) i |= 8; if (f & 0x1000) i |= 4; else s->fog.w = -1;
if (f & 0x100) { { u32 k = m->k1; if (k61(k, m)) i |= 0x20; s->k1 = k; } s->k2 = m->k2; i |= 2; }
if (f & 0x40) { W(0xE2001E01, 1) i |= 1; W(0xF9000000, m->al) s->al = m->al; } else if (s->cur & 0x40) W(0xE2001E01, 0) WV(0xE200001C, D_8003F3C8[i]) } s->cur = f; }
if (dt(s, m)) { TX *t; s32 ms, mt; if (!sync) SYNC t = m->t; { GX *_g = g++; u32 h; u32 w; w = t->w; h = t->h << 9; w <<= 25; h &= 0xFFFF; _g->a = 0xD7000002; _g->b = w | h; } VCO(t,0x2C,2), &a, &b, 3); { u32 z; ms = 0; z = t->w; while (!(z & 1)) { z >>= 1; ms++; } mt = 0; z = t->h; while (!(z & 1)) { z >>= 1; mt++; } }
if (t->pal) { PL *pal, *pl; W(0xE3001001, 0x8000) pal = (PL *)VCO(t,0x2C,8)); pl = pal; if (t->fmt == 4) { TLUT(0x703C000) B4(0xFD500000,0xF5500000,0xF5400000) } else { TLU2(0x73FC000) B8(0xFD500000,0xF5500000,0xF5480000) } }
else if (t->x10) { W(0xE3001001, 0) if (t->xC) { switch (fm(t)) { case 4: B4(0xFD700000,0xF5700000,0xF5600000) break; case 8: B8(0xFD700000,0xF5700000,0xF5680000) break; case 16: B16(0xFD700000,0xF5700000,0xF5700000) break; } } else if (t->fmt == 4) { B4(0xFD900000,0xF5900000,0xF5800000) } else { B8(0xFD900000,0xF5900000,0xF5880000) } }
else { W(0xE3001001, 0) if (t->fmt == 16) { B16(0xFD100000,0xF5100000,0xF5100000) } else { B32(0xFD180000,0xF5180000,0xF5180000) } }
VCO(t,0x2C,3)); s->t = t; } *gp = g; }
