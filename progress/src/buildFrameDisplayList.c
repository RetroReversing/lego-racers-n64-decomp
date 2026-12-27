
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

s32 reserveGfxSpace(void *, void *, u32); void readAndMarkDrawState(void *, void *, void *, s32), clearDrawStateFlags(void *), commitGfxSpace(void *, s32), buildCameraGfx(void *, void *, void *);
typedef struct { u32 a, b; } GX; typedef struct { u8 p[0x16]; u16 fmt; u8 q[10]; u16 fl, pd, w, h; } OBJ; typedef struct { u8 p[0x130]; s32 a, b, c[3], d, e, f, g; s32 zz; u8 *pp; } SAA; typedef struct { u8 p[0x332]; u16 k; u8 q[0x19F8-0x334]; s32 l, m; } SBB; typedef struct { s32 a[3]; s32 f; } SFL; typedef struct { u8 r, g, b, a; } COL; typedef struct { u8 p[0x308]; s32 k; } S3; typedef struct { u32 z[6]; } GB;
#define W(x,y) { GX *_g = g++; _g->a = (x); _g->b = (y); }
static __inline__ u32 wd(u8 *p) { return ((OBJ *)p)->w; }
static __inline__ u32 ht(u8 *p) { return ((OBJ *)p)->h; }
#define SCI(o) W(0xED000000, (((s32)((f32)wd(o) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)ht(o) * 4.0f) & 0xFFF))
#define FRC(o) W(0xF6000000 | (((wd(o) - 1) & 0x3FF) << 14) | (((ht(o) - 1) & 0x3FF) << 2), 0)
#define PK(c) (((((COL *)c)->r << 8) & 0xF800) | ((((COL *)c)->g << 3) & 0x7C0) | ((((COL *)c)->b >> 2) & 0x3E) | (((COL *)c)->a & 1))
/* Writes the RDP display list for one frame: draws the frame's object and background passes, sets up render state, then commits the list. */ void buildFrameDisplayList(u8 *s, s32 fl, u8 *o, void *w, u8 *c) { GX *g, *st; u32 a, b; if (reserveGfxSpace(&((GB *)(s + 0x204))[((S3 *)s)->k], &g, 0x60)) { u8 *d = s + 0x310; st = g; if (((OBJ *)d)->fl & 1) { readAndMarkDrawState(d, &a, &b, 3); SCI(d) W(0xFE000000, a + 0x80000000) W(0xE7000000, 0) if (fl & 5) { W(0xE200001C, 0x0C084000) W(0xE3000A01, 0x300000) W(0xFF100000 | ((wd(d) - 1) & 0xFFF), a + 0x80000000) W(0xF7000000, 0xFFFCFFFC) FRC(d) W(0xE7000000, 0) } clearDrawStateFlags(d); }
VCO(o,0x2C,2), &a, &b, 3); SCI(o) if (((OBJ *)o)->fmt == 0x10) W(0xFF100000 | ((wd(o) - 1) & 0xFFF), a + 0x80000000) else W(0xFF180000 | ((wd(o) - 1) & 0xFFF), a + 0x80000000) W(0xE7000000, 0) if (fl & 1) { W(0xE200001C, 0x0C084000) W(0xE3000A01, 0x300000) W(0xF7000000, (PK(c) << 16) | PK(c)) FRC(o) } VCO(o,0x2C,3)); W(0xDB060000, 0) W(0xD9C0F9FB, 0) if (((SBB *)s)->k & 1) W(0xD9FFFFFF, 1) else W(0xD9FFFFFE, 0) if (((GB *)(s + 0x204))[((S3 *)s)->k].z[2]) W(0xD9FFFFFF, 0x800000) else W(0xD97FFFFF, 0) W(0xD9FFFFFF, 0x200404) W(0xD7000000, 0) W(0xDB040004, 1) W(0xDB04000C, 1) W(0xDB040014, 0xFFFF) W(0xDB04001C, 0xFFFF) buildCameraGfx(s, &g, w);
W(0xE3000A01, 0) W(0xE3000800, 0) W(0xE3000C00, 0x80000) W(0xE3000D01, 0) W(0xE3000F00, 0) W(0xE3001001, 0) W(0xE3001201, 0x2000) W(0xE3001402, 0xC00) W(0xFCFFFFFF, 0xFFFE793C) W(0xE2001D00, 0) W(0xE3001801, 0x40) W(0xE3001A01, 0x30) ((SAA *)s)->a = 0x50A694; ((SAA *)s)->d = 0; ((SAA *)s)->e = 0; ((SAA *)s)->f = 0; ((SAA *)s)->b = -1; ((SAA *)s)->g = 0; ((SBB *)s)->l = 0; ((SBB *)s)->m = 0; if (((SFL *)((SAA *)s)->pp)->f & 8) { if (((SBB *)s)->k & 1) W(0xE200001C, 0x442078) else W(0xE200001C, 0x442048) } else { if (((SBB *)s)->k & 1) W(0xE200001C, 0x442230) else W(0xE200001C, 0x0C084000) } W(0xE3001700, 0) W(0xE2001E01, 0) W(0xE7000000, 0) commitGfxSpace(&((GB *)(s + 0x204))[((S3 *)s)->k], g - st); } }
