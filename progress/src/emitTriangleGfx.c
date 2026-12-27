typedef struct { u32 w0, w1; } G; typedef struct { f32 x, y, z, u, v; u8 r, g, b, a; } VX; typedef struct { char p[0x26]; u16 w, h; } TX; typedef struct { TX *t; } MT; typedef struct { char p[0x18]; } GB;
typedef struct { char p[0x204]; GB gb[10]; char p2[0x14]; s32 cur; char p3[0x3c]; char vp[0x30]; MT mt; } R;
s32 reserveGfxSpace(GB *, G **, u32); void commitGfxSpace(GB *, s32); void emitScissor(R *); void emitScissorIfChanged(R *); void emitMaterialGfx(R *, MT *, G **); extern char D_85EB0[];

#define P(a, b) { G *g_ = gp++; u32 w_ = (u32)(b); g_->w0 = a; g_->w1 = w_; }
#define MV(i, w, v) P(0x02000000 | ((w) << 16) | ((i) * 2), v)


#define VTX(i, p) { G *g_ = gp++; u32 w_ = (hi = (s32)(p->x * 4.0f), lo = (s32)(p->y * 4.0f), (hi << 16) | lo); g_->w0 = (0x02000000 | ((0x18) << 16) | ((i) * 2)); g_->w1 = w_; } { G *g_ = gp++; g_->w0 = (0x02000000 | ((0x1c) << 16) | ((i) * 2)); g_->w1 = 5000; } { u32 k_ = (0x02000000 | ((0x14) << 16) | ((i) * 2)); u32 w_ = (hi = ((u32)((s16)(s32)(p->u * 128.0f * 32.0f) * sw) >> 16), lo = (u32)((s16)(s32)(p->v * 128.0f * 32.0f) * sh) >> 16, (hi << 16) | lo); G *g_ = gp++; g_->w0 = k_; g_->w1 = w_; } { u32 k_ = (0x02000000 | ((0x10) << 16) | ((i) * 2)); u32 w_ = (p->r << 24) | (p->g << 16) | (p->b << 8) | p->a; G *g_ = gp++; g_->w0 = k_; g_->w1 = w_; }

#define VTB(i, p) { G *g_ = gp++; u32 w_ = (hi = (s32)(p->x * 4.0f), lo = (s32)(p->y * 4.0f), (hi << 16) | lo); g_->w0 = (0x02000000 | ((0x18) << 16) | ((i) * 2)); g_->w1 = w_; } { G *g_ = gp++; u32 k_ = (0x02000000 | ((0x1c) << 16) | ((i) * 2)); g_->w1 = 5000; g_->w0 = k_; } { u32 k_ = (0x02000000 | ((0x14) << 16) | ((i) * 2)); u32 w_ = (hi = ((u32)((s16)(s32)(p->u * 128.0f * 32.0f) * sw) >> 16), lo = (u32)((s16)(s32)(p->v * 128.0f * 32.0f) * sh) >> 16, (hi << 16) | lo); G *g_ = gp++; g_->w0 = k_; g_->w1 = w_; } { u32 k_ = (0x02000000 | ((0x10) << 16) | ((i) * 2)); u32 w_ = (p->r << 24) | (p->g << 16) | (p->b << 8) | p->a; G *g_ = gp++; g_->w0 = k_; g_->w1 = w_; }
static __inline__ GB *cur(R *r) { return &r->gb[r->cur]; } static __inline__ s32 rs(GB *b, G **s, u32 n) { return reserveGfxSpace(b, s, n); }
static __inline__ u32 pk(VX *p) { return (p->r << 24) | (p->g << 16) | (p->b << 8) | p->a; }

#define VV(i, p) { G *g_; u32 k_; k_ = (0x02000000 | ((0x18) << 16) | ((i) * 2)); hi = (s32)(p->x * 4.0f); lo = (s32)(p->y * 4.0f); g_ = gp++; cw = ((hi << 16) | lo); g_->w0 = k_; g_->w1 = cw; } { u32 w_; gg = gp++; w_ = 5000; gg->w0 = (0x02000000 | ((0x1c) << 16) | ((i) * 2)); gg->w1 = w_; } { G *g_; u32 k_; u32 w_; k_ = (0x02000000 | ((0x14) << 16) | ((i) * 2)); hi = ((u32)((s16)(s32)(p->u * 128.0f * 32.0f) * sw) >> 16); lo = ((u32)((s16)(s32)(p->v * 128.0f * 32.0f) * sh) >> 16); g_ = gp++; w_ = ((hi << 16) | lo); g_->w0 = k_; g_->w1 = w_; } { G *g_; u32 k_; u32 w_; w_ = pk(p); k_ = (0x02000000 | ((0x10) << 16) | ((i) * 2)); g_ = gp++; g_->w0 = k_; g_->w1 = w_; }



static __inline__ void mv(G *g, u32 a, u32 b) { g->w0 = a; g->w1 = b; } static __inline__ void mw(G *g, u32 b, u32 a) { g->w0 = a; g->w1 = b; }
static __inline__ void mg(G **q, u32 a, u32 b) { G *g = (*q)++; g->w0 = a; g->w1 = b; } static __inline__ void mh(G **q, u32 w, u32 i, u32 b) { G *g = (*q)++; g->w0 = 0x02000000 | (w << 16) | (i * 2); g->w1 = b; }
/* Emits one textured triangle: scissor, segment and viewport setup, material, three modified vertices, then the tri command. */
void emitTriangleGfx(R *state, VX *v0, VX *v1, VX *v2, MT *material) { G *cmdStart; G *gp; GB *buf; u32 lo, hi, zz = 5000; s32 sw, sh; u32 cm, cn, cw; G *gg; emitScissorIfChanged(state); buf = cur(state); if (reserveGfxSpace(buf, &cmdStart, 0x46) == 0) { cmdStart = 0; gp = 0; emitScissor(state); } else { MT *mat = material; { G *g_ = cmdStart; gp = cmdStart + 1; g_->w0 = 0xDC38000E; g_->w1 = (u32)D_85EB0; } P(0xDB0C0000, 0x10000) P(0x01003006, state->vp)
if (mat == 0) mat = &state->mt; emitMaterialGfx(state, mat, &gp); lo = 5000; sh = sw = 0x10000; if (mat->t) { sw = mat->t->w << 9; sh = mat->t->h << 9; }
VV(0, v0) VV(1, v1) VV(2, v2) P(0x05020004, 0) commitGfxSpace(buf, gp - cmdStart); emitScissor(state); } }
