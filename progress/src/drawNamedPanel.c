#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
f32 sqrtf(f32);
extern f32 D_8002D2B0[];
#define X(f) void f();
void measureTextWidth(); void func_800FBAB4(u8 *);
static __inline__ s32 ln(u8 *s) { return W(s,0); }
typedef struct { u8 r, g, b, a; } C4;
typedef struct { s16 d, i; void (*f)(void *, void *, void *, s32, s32, f32, f32, s32, s32); } VT;
typedef struct { u8 p[0xC]; struct { s32 w[3]; } r[3]; } LN;
#define DR(p, t, x, y) F(VT,W(W(p,4),0x12C),0xD8).f((u8 *)W(p,4) + F(VT,W(W(p,4),0x12C),0xD8).d, t, F(void *,p,0), x, y, 1.0f, 1.0f, 0, 0)
#define DW(p, t, x, y) do { F(VT,W(W(p,4),0x12C),0xD8).f((u8 *)W(p,4) + F(VT,W(W(p,4),0x12C),0xD8).d, t, F(void *,p,0), x, y, 1.0f, 1.0f, 0, 0); } while (0)
#define COL(p, R,G,B,A) c.r = R; c.g = G; c.r = R; c.b = B; c.a = A; F(C4,W(p,0),0x38) = c
/* Draws a named panel: its title and optional subtitle, then its item list, with the selected item pulsing when highlighted. */
void drawNamedPanel(u8 *panel) { C4 c; s32 w, h; s32 al; u32 i; s32 x, y; u8 *screen; if (W(panel,0x48) == 1) { y = W(panel,0x5C) - W(panel,0x60); screen = (u8 *)VS(W(panel,4),0x12C,0x30)); func_800FBAB4(panel); al = 0xFF; if (W(panel,0x58)) al = (s32)(D_8002D2B0[((s32)((f32)W(panel,0x54) / 500.0f * 6.28318548f * 162.974655f) - 0x100) & 0x3FF] * 64.0f) + 0xBF; COL(panel, 0xFF, 0xFF, 0xFF, 0xFF); if (ln(panel + 0x3C)) y -= F(u32,panel,0x60) >> 1;
measureTextWidth(W(panel,0), panel + 0x30, &w, &h); DR(panel, panel + 0x30, (F(u16,screen,0x26) >> 1) - ((u32)w >> 1), y); y += W(panel,0x60); if (ln(panel + 0x3C)) { measureTextWidth(W(panel,0), panel + 0x3C, &w, &h); DR(panel, panel + 0x3C, (F(u16,screen,0x26) >> 1) - ((u32)w >> 1), y); y += W(panel,0x60); }
i = 0; while (1) { if (!(i < F(u32,panel,0x4C))) break; measureTextWidth(W(panel,0), &((LN *)panel)->r[i], &w, &h); x = (F(u16,screen,0x26) >> 1) - ((u32)w >> 1); if (W(panel,0x58) && W(panel,0x50) == i) { COL(panel, 0xFF, 0xFF, 0x24, 0xFF); VC(W(panel,4),0x12C,0x170), al, 1); if (F(u32,panel,0x54) < 0xFA) DW(panel, &((LN *)panel)->r[i], x, y); VC(W(panel,4),0x12C,0x178)); } else { COL(panel, 0x7F, 0x7F, 0x12, 0xFF); DW(panel, &((LN *)panel)->r[i], x, y); } i++; y += W(panel,0x60); } COL(panel, 0xFF, 0xFF, 0xFF, 0xFF); } }
