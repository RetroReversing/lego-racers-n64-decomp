#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
static __inline__ void spos(u8 *o, void *p) { VC(W(o,0),0xC,0x90), p); W(o,0x2C) |= 1; }
static __inline__ void sor(u8 *o, void *p, void *q) { VC(W(o,0),0xC,0x50), p, q); W(o,0x2C) |= 1; }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ s32 rnd(void) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i]; D_8002FAB0 = i; return r; }
static __inline__ s32 has(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r != 0; }
static __inline__ s32 hasnt(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r == 0; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
static __inline__ s32 rndn(s32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ u32 rndu(u32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; u32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ s32 rndm(s32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ u32 rndv(u32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ f32 nrm2(VF3 *v, f32 c, f32 d) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = c; k = l; } else k = d / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
#define NRM(v, c, d) nrm2(v, c, d)
#define SF(o, off, T) (((struct { u8 p[off]; T v; } *)(o))->v)
static __inline__ s32 rndz(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }

extern u8 D_8002FB34[]; void copyFixedString(); static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
typedef struct { s16 d, i; f32 (*f)(); } VFE;
#define VFS(o, vt, k) F(VFE,W(o,vt),k).f((u8 *)(o) + F(VFE,W(o,vt),k).d
static __inline__ s32 ne2(u8 *q) { return W(q,0xD08) != 2; }
typedef struct { u8 p[0x48]; s32 fl, x4C; f32 x50, x54, x58, x5C, x60; V3 v; } E; typedef struct { u8 p[8]; s32 fl; u8 q[0x1C]; V3 v; s32 x34; u8 r[8]; u8 c[8]; f32 x48, x4C, x50, x54, x58; } G; typedef struct { u8 b[8]; } C8; void func_8010023C(); void func_801005C8(); void setPulseEffectIntensity(void *, f32); void func_80112F1C(); void func_801130B0();
static __inline__ void s50(u8 *a, E *p, f32 v) { p->x50 = v; if (W(W(a,0x6DC),0x14)) setPulseEffectIntensity(F(void *,W(a,0x6DC),0x14), p->x50); }
static __inline__ s32 kk(u8 *a) { if (W(a,0x6AC) & 8) return 0; if (W(a,0x6AC) & 0x80) return 0; return 1; }
static __inline__ s32 k1(u8 *a, G *d) { if (d->fl & 0x400) if (!(W(a,0x6AC) & 8)) if (!(W(a,0x6AC) & 0x80)) if (F(f32,a,0x61C) > 0.00800000038f) return ne2(F(u8 *,a,0x6DC)); return 0; }
static __inline__ s32 k2(u8 *a, G *d) { s32 r = 0; if (d->fl & 0x400) if (!(W(a,0x6AC) & 8)) if (!(W(a,0x6AC) & 0x80)) if (F(f32,a,0x61C) > 0.00800000038f) r = W(W(a,0x6DC),0xD08) != 2; return r; }
static __inline__ s32 k3(u8 *a, G *d) { s32 r = 0; if (d->fl & 0x400) if (!(W(a,0x6AC) & 8)) if (!(W(a,0x6AC) & 0x80)) if (F(f32,a,0x61C) > 0.00800000038f) { s32 v = W(W(a,0x6DC),0xD08); r = v != 2; } return r; }
static __inline__ s32 k4(u8 *a, G *d) { if (d->fl & 0x400) if (!(W(a,0x6AC) & 8)) if (!(W(a,0x6AC) & 0x80)) if (F(f32,a,0x61C) > 0.00800000038f) return W(W(a,0x6DC),0xD08) != 2; return 0; }
static __inline__ s32 k9(u8 *a) { s32 r = 0; if (!(W(a,0x6AC) & 8)) r = !(W(a,0x6AC) & 0x80); return r; }
static __inline__ s32 kk2(u8 *a, G *d) { if ((d->fl & 0x400) && !(W(a,0x6AC) & 8) && !(W(a,0x6AC) & 0x80) && F(f32,a,0x61C) > 0.00800000038f) return 1; return 0; }
static __inline__ s32 kk3(u8 *a, G *d) { return (d->fl & 0x400) && !(W(a,0x6AC) & 8) && !(W(a,0x6AC) & 0x80) && F(f32,a,0x61C) > 0.00800000038f; }
static __inline__ s32 kk4(u8 *a, G *d) { s32 r = 0; if ((d->fl & 0x400) && !(W(a,0x6AC) & 8) && !(W(a,0x6AC) & 0x80) && F(f32,a,0x61C) > 0.00800000038f) r = 1; return r; }
static __inline__ s32 kk5(u8 *a, G *d) { if (!(d->fl & 0x400)) return 0; if (W(a,0x6AC) & 8) return 0; if (W(a,0x6AC) & 0x80) return 0; if (F(f32,a,0x61C) <= 0.00800000038f) return 0; return W(W(a,0x6DC),0xD08) != 2; }
static __inline__ s32 kk6(u8 *a, G *d) { return ((d->fl & 0x400) && !(W(a,0x6AC) & 8) && !(W(a,0x6AC) & 0x80) && F(f32,a,0x61C) > 0.00800000038f) ? W(W(a,0x6DC),0xD08) != 2 : 0; }
static __inline__ s32 kk7(u8 *a, G *d, s32 r) { if ((d->fl & 0x400) && !(W(a,0x6AC) & 8) && !(W(a,0x6AC) & 0x80) && F(f32,a,0x61C) > 0.00800000038f) r = W(W(a,0x6DC),0xD08) != 2; return r; }
void func_800FFF34(u8 *a, E *p, G *d) { s32 k; if (!(p->fl & 1)) { func_8010023C(a, p); return; } if (d->fl & 0x80) func_801005C8(a, d->x34); 
if ((d->fl & 0x8000) && !(W(a,0x6AC) & 0x100000)) s50(a, p, d->x58); else s50(a, p, 0.0f);
if ((d->fl & 0x800) && !(W(a,0x6AC) & 0x100000)) p->x54 = d->x48; else p->x54 = 0.5f; if ((d->fl & 0x1000) && !(W(a,0x6AC) & 0x100000)) p->x58 = d->x4C; else p->x58 = 0.25f; if ((d->fl & 0x2000) && !(W(a,0x6AC) & 0x100000)) p->x5C = d->x50; else p->x5C = 3.0f; if ((d->fl & 0x4000) && !(W(a,0x6AC) & 0x100000)) p->x60 = d->x54; else p->x60 = 1.0f; 
if ((d->fl & 0x40) && !(W(a,0x6AC) & 0x100000)) p->v = d->v; else { p->v.x = 0; p->v.y = 0; p->v.z = 0; }
k = 0; if (d->fl & 0x400) if (!(W(a,0x6AC) & 8)) if (!(W(a,0x6AC) & 0x80)) if (F(f32,a,0x61C) > 0.00800000038f) { s32 v = W(W(a,0x6DC),0xD08) == 2; k = v == 0; } if (k) { C8 t; t = *(C8 *)d->c; func_80112F1C(W(a,0x6DC) + 0x18, p - (E *)(a + 0x19C), &t); } else func_801130B0(W(a,0x6DC) + 0x18, p - (E *)(a + 0x19C)); }
