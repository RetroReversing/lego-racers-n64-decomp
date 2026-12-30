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
typedef struct { u8 p[0x48]; s32 fl, x4C; f32 x50, x54, x58, x5C, x60; V3 v; } E; typedef struct { u8 p[8]; s32 fl; u8 q[0x1C]; V3 v; s32 x34; u8 r[8]; u8 c[8]; f32 x48, x4C, x50, x54, x58; } G; typedef struct { u8 b[8]; } C8; void resetPulseEffectEntry(); void func_801005C8(); void setPulseEffectIntensity(void *, f32); void assignPulseEffectSlot(); void releasePulseEffectSlot();
static __inline__ void s50(u8 *a, E *p, f32 v) { p->x50 = v; if (W(W(a,0x6DC),0x14)) setPulseEffectIntensity(F(void *,W(a,0x6DC),0x14), p->x50); }
/* Updates one pulse effect slot: applies the descriptor's values (or defaults), then assigns or releases the actor's effect slot. */
void updatePulseEffectSlot(u8 *actor, E *entry, G *desc) {
    s32 useSlot;
    if (!(entry->fl & 1)) { resetPulseEffectEntry(actor, entry); return; }
    if (desc->fl & 0x80) func_801005C8(actor, desc->x34);
    if ((desc->fl & 0x8000) && !(W(actor,0x6AC) & 0x100000)) s50(actor, entry, desc->x58); else s50(actor, entry, 0.0f);
    if ((desc->fl & 0x800) && !(W(actor,0x6AC) & 0x100000)) entry->x54 = desc->x48; else entry->x54 = 0.5f;
    if ((desc->fl & 0x1000) && !(W(actor,0x6AC) & 0x100000)) entry->x58 = desc->x4C; else entry->x58 = 0.25f;
    if ((desc->fl & 0x2000) && !(W(actor,0x6AC) & 0x100000)) entry->x5C = desc->x50; else entry->x5C = 3.0f;
    if ((desc->fl & 0x4000) && !(W(actor,0x6AC) & 0x100000)) entry->x60 = desc->x54; else entry->x60 = 1.0f;
    if ((desc->fl & 0x40) && !(W(actor,0x6AC) & 0x100000)) entry->v = desc->v; else { entry->v.x = 0; entry->v.y = 0; entry->v.z = 0; }
    useSlot = 0;
    if (desc->fl & 0x400) if (!(W(actor,0x6AC) & 8)) if (!(W(actor,0x6AC) & 0x80)) if (F(f32,actor,0x61C) > 0.00800000038f) { s32 sameType = W(W(actor,0x6DC),0xD08) == 2; useSlot = sameType == 0; }
    if (useSlot) { C8 slotDesc; slotDesc = *(C8 *)desc->c; assignPulseEffectSlot(W(actor,0x6DC) + 0x18, entry - (E *)(actor + 0x19C), &slotDesc); }
    else releasePulseEffectSlot(W(actor,0x6DC) + 0x18, entry - (E *)(actor + 0x19C));
}
