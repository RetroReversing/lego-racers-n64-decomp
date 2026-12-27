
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

f32 sqrtf(f32); void func_800FCAD8(s32, void *), func_800F752C_code_800CF400_857C0(void *, void *, void *, void *), readObjectPosition(void *, void *), func_800F8064_code_800CF400_857C0(void *, s32, s32, f32, f32);
typedef struct { f32 x, y, z, u, v; u8 c[4]; } VT; typedef struct { s32 x0, y0, x1, y1; } RC; typedef struct { f32 x, y, z; } VV; typedef struct { u8 b[0xE2C]; } CAR;
static __inline__ f32 rx(VV *p, VV *d) { return p->x * d->y - p->y * d->x; }
static __inline__ f32 ry(VV *p, VV *d) { return -(p->x * d->x) - p->y * d->y; }
static __inline__ void sb(VV *p, VV *q) { p->x -= q->x; p->y -= q->y; }
static __inline__ f32 rz(f32 x, f32 y, f32 dx, f32 dy) { return x * dy - y * dx; }
static __inline__ f32 rw(f32 x, f32 y, f32 dx, f32 dy) { return -(x * dx) - y * dy; }
static __inline__ s32 i2(u8 *q) { return I(q,0xD08) == 2; }
static __inline__ s32 t8(u8 *p) { s32 r = 0; if (p && (B(p,0x3B0) & 8)) r = I(PP(p,8),0x25BC) == 0; return r; }
static __inline__ s32 t1(u8 *p) { s32 r = 0; if (p && (B(p,0x3B0) & 1)) r = I(PP(p,0xC),0x25BC) == 0; return r; }
/* Draws the radar box: car markers rotated to the player's heading, the player's own arrow, and a frame around the box. */ void drawRadarOverlay(u8 *s) { f32 a; VT v[8]; VV pos; RC rc; VV dir, e, p; RC src, dst; s32 h, i, fw, fh, s3, s4; f32 k, g; fw = (s32)(FF(s,0x104) * 8.0f); fh = (s32)(FF(s,0x114) * 8.0f); for (i = 0; i < 8; i++) { v[i].c[0] = 0xFF; v[i].c[1] = 0xFF; v[i].c[2] = 0xFF; v[i].c[3] = 0xC8; v[i].z = 0; v[i].u = 0; v[i].v = 0; }
k = (f32)I(s,0x100) * 0.03125f; g = FF(s,0x114) * (FF(s,0xF4) * 0.06f); rc.y1 = I(s,0xA0) - (s32)(FF(s,0x114) * k); rc.x1 = I(s,0x9C) - (s32)(FF(s,0x104) * k); k = FF(s,0xF4) * 64.0f; rc.y0 = rc.y1 - (s32)(FF(s,0x114) * k); rc.x0 = rc.x1 - (s32)(FF(s,0x104) * k); FF(s,0x12C) = rc.y0; FF(s,0x130) = rc.x0; FF(s,0x134) = rc.y1; FF(s,0x138) = rc.x1; s4 = (rc.x0 + rc.x1) >> 1; s3 = (rc.y0 + rc.y1) >> 1; h = VCO(PP(s,8),8,9), 10); VCO(PP(PP(s,0x2C),0x5C),0x24,2), &pos); func_800FCAD8(I(PP(s,0x2C),0xDAC), &dir); k = g / sqrtf(dir.x * dir.x + dir.y * dir.y); dir.x = k * dir.x; dir.y = k * dir.y;
if (I(s,0x118)) { f32 a, b, c, d; if (B(s,0x3B)) { a = -FF(s,0x124) - pos.y; b = -FF(s,0x11C) - pos.y; v[0].v = v[1].v = 0.0f; v[2].v = v[3].v = 0.999f; } else { a = FF(s,0x11C) - pos.y; b = FF(s,0x124) - pos.y; v[0].v = v[1].v = 0.999f; v[2].v = v[3].v = 0.0f; } c = FF(s,0x120) - pos.x; d = FF(s,0x128) - pos.x; v[0].u = v[3].u = 0.0f; v[1].u = v[2].u = 0.999f; v[0].y = s3 - c * dir.x - a * dir.y; v[1].y = s3 - d * dir.x - a * dir.y; v[2].y = s3 - d * dir.x - b * dir.y; v[3].y = s3 - c * dir.x - b * dir.y; e.x = FF(s,0x108) * dir.x; e.y = FF(s,0x108) * dir.y; v[0].x = s4 + c * e.y - a * e.x; v[1].x = s4 + d * e.y - a * e.x; v[2].x = s4 + d * e.y - b * e.x; v[3].x = s4 + c * e.y - b * e.x; func_800F752C_code_800CF400_857C0(s, &v[0], &v[1], &v[3]); func_800F752C_code_800CF400_857C0(s, &v[3], &v[1], &v[2]); }
s4 -= fw >> 1; s3 -= fh >> 1; i = I(PP(s,0x28),0x144); while (1) { u8 *q; if (i <= 0) break; i--; q = (u8 *)&F(CAR *,PP(s,0x28),0x140)[i]; if (q == PP(s,0x2C)) continue; VCO(PP(q,0x5C),0x24,2), &p); { f32 b; p.x -= pos.x; p.y -= pos.y; a = p.x * dir.y; a -= p.y * dir.x; b = -(p.x * dir.x); b -= p.y * dir.y; dst.y0 = s3 + (s32)b; dst.x0 = s4 + (s32)(FF(s,0x108) * a); dst.y1 = dst.y0 + fh; dst.x1 = dst.x0 + fw; } if (i2(q) && i == 1) src.x0 = 8; else src.x0 = 0; if (B(s,0x38) == 2 || B(s,0x38) == 3) src.y0 = 8; else src.y0 = 0; src.y1 = src.y0 + 8; src.x1 = src.x0 + 8; VCO(PP(s,0),0x12C,29), h, 0, &dst, &src, &rc); }
if (t8(PP(s,0x30))) { VCO(PP(PP(s,0x30),0x10C),0x24,2), &p); { f32 b; p.x -= pos.x; p.y -= pos.y; a = p.x * dir.y; a -= p.y * dir.x; b = -(p.x * dir.x); b -= p.y * dir.y; dst.y0 = s3 + (s32)b; dst.x0 = s4 + (s32)(FF(s,0x108) * a); dst.y1 = dst.y0 + fh; dst.x1 = dst.x0 + fw; } src.x0 = 8; if (B(s,0x38) == 2 || B(s,0x38) == 3) src.y0 = 8; else src.y0 = 0; src.y1 = src.y0 + 8; src.x1 = src.x0 + 8; VCO(PP(s,0),0x12C,29), h, 0, &dst, &src, &rc); }
if (t1(PP(s,0x30))) { readObjectPosition(PP(s,0x30) + 0x18, &p); { f32 b; p.x -= pos.x; p.y -= pos.y; a = p.x * dir.y; a -= p.y * dir.x; b = -(p.x * dir.x); b -= p.y * dir.y; dst.y0 = s3 + (s32)b; dst.x0 = s4 + (s32)(FF(s,0x108) * a); dst.y1 = dst.y0 + fh; dst.x1 = dst.x0 + fw; } src.x0 = 0; if (B(s,0x38) == 2 || B(s,0x38) == 3) src.y0 = 8; else src.y0 = 0; src.y1 = src.y0 + 8; src.x1 = src.x0 + 8; VCO(PP(s,0),0x12C,29), h, 0, &dst, &src, &rc); }
func_800F8064_code_800CF400_857C0(s, s4 + (fw >> 1), s3 + (fh >> 1), 0.0f, -1.0f); for (i = 0; i < 8; i++) { v[i].u = 0; v[i].v = 0; v[i].c[3] = 0xFF; } { f32 x0 = rc.x0, y0 = rc.y0, x1 = rc.x1, y1 = rc.y1; v[0].x = x0; v[0].y = y0; v[1].x = x1; v[1].y = y0; v[2].x = x1; v[2].y = y1; v[3].x = x0; v[3].y = y1; v[4].x = x0 + 1.0f; v[4].y = y0 + 1.0f; v[5].x = x1 - 1.0f; v[5].y = y0 + 1.0f; v[6].x = x1 - 1.0f; v[6].y = y1 - 1.0f; v[7].x = x0 + 1.0f; v[7].y = y1 - 1.0f; } VCO(PP(s,0),0x12C,34), &v[0], &v[1], &v[4], 0, 0); VCO(PP(s,0),0x12C,34), &v[4], &v[1], &v[5], 0, 0); VCO(PP(s,0),0x12C,34), &v[0], &v[4], &v[3], 0, 0); VCO(PP(s,0),0x12C,34), &v[3], &v[4], &v[7], 0, 0); VCO(PP(s,0),0x12C,34), &v[3], &v[7], &v[2], 0, 0); VCO(PP(s,0),0x12C,34), &v[2], &v[7], &v[6], 0, 0); VCO(PP(s,0),0x12C,34), &v[5], &v[1], &v[6], 0, 0); VCO(PP(s,0),0x12C,34), &v[6], &v[1], &v[2], 0, 0); }
