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
#define X(f) void f();
X(linkEntryObjects) X(func_800FB6A8) X(func_801099F0) X(updateSceneObjects) X(func_80110768) X(updateRacerFrame) X(updateSceneState) X(drainChannelCharges) X(updateCompactEntryComponents) X(updateEntryComponents) X(updateActiveTrails) X(notifyActiveEntriesAlt) X(sceneNotifyEntryLists) X(callObjectSlot6ForAll) X(updateTimedEmitters) X(updateEntryTimers) X(updateTimedPulse) X(func_80102268) X(updateAllTireMarks) X(broadcastToChildren) X(updateColorCycle) X(func_80107FF4)
void func_800FCC78(void *, f32); s32 isTableEntryValid(); typedef struct { s32 k; u8 b[0x6C]; } K; typedef struct { u8 b[0x24]; } H; typedef struct { u8 b[0x150]; } E; typedef struct { u8 b[0x28]; } M; typedef struct { u8 p[0x23C]; K k[2]; H h[2]; u8 q[0x6A8 - 0x364]; u8 *c[2]; u8 r[0x2AA8 - 0x6B0]; E e[2]; } O; typedef struct { u8 p[0x34E]; u8 i; u8 q[0x27]; } ME;
typedef struct { u8 p[0x34C]; M m[2]; } MM;
typedef struct { u8 p[0x240]; K a[2]; } KK; typedef struct { u8 p[0x23C]; K k[2]; } KK2; static __inline__ u8 *kq(K *k) { return (u8 *)k + 4; }
static __inline__ void hold(u8 *o, void *p) { W(o,0x8C) = (s32)p; VC(o,0x98,0xA8)); }
static __inline__ s32 ns(u8 *q) { return W(q,0x48) != 2; }
static __inline__ void uh(H *h, s32 n, u8 *c) { updateTimedPulse(h, n, W(c,0xA18)); }
static __inline__ s32 gc(u8 *c) { return W(c,0xA18); } static __inline__ s32 gd(O *a, u32 i) { return W(a->c[i],0xA18); } static __inline__ void ui(O *a, u32 i, s32 n) { updateTimedPulse(&a->h[i], n, W(a->c[i],0xA18)); }
static __inline__ s32 dt(u8 *a) { s32 t = W(W(a,8),0x90); if (W(W(a,4),0x24) & 0x100) t = (s32)((f32)t * 1.75f); return t; }
static __inline__ s32 dt2(u8 *a) { if (W(W(a,4),0x24) & 0x100) return (s32)((f32)W(W(a,8),0x90) * 1.75f); return W(W(a,8),0x90); }
void updateSceneFrame(u8 *scene) { u8 *o; u32 i; u32 n, m, d; o = (u8 *)VS(W(W(scene,4),4),0x9C,0x70)); if (!W(scene,0x3328) && VS(o,0x50,0x40))) { VC(o,0x50,0x30)); i = 0; while (1) { if (i >= F(u32,W(scene,4),0x330)) break; o = (u8 *)VS(W(scene,0x21C),0x50,0x18), ((MM *)W(scene,4))->m[i].b[2]); if (o) { W(o,0x20) = 1; linkEntryObjects(kq(&((KK2 *)scene)->k[i])); } i++; } if (!isTableEntryValid(W(scene,0x21C), 0)) { i = 1; while (1) { if (i >= 4) break; o = (u8 *)VS(W(scene,0x21C),0x50,0x18), i); if (o && !W(o,0x8C)) { hold(o, scene + 0x220); W(o,0x20) = 1; } i++; } } else if (W(scene,0x3098)) { o = F(u8 *,scene,0x3094); if (o && !W(o,0x8C)) { hold(o, scene + 0x220); W(o,0x20) = 1; } } }
n = W(W(scene,8),0x90); if (W(W(scene,4),0x24) & 0x100) n = (s32)((f32)(s32)n * 1.75f); if (W(scene,0x3098)) { u8 *q = scene + 0x302C; func_800FB6A8(q, n); if (ns(q)) return; func_801099F0(scene); if (W(scene,0x3098) == 3) return; } if (F(u32,scene,0x3324) < n) W(scene,0x3324) = 1000; else W(scene,0x3324) -= n; updateSceneObjects(W(scene,0x364), n); updateSceneObjects(W(scene,0x378), n); updateSceneObjects(W(scene,0x36C), n);
m = n; while (m != 0) { if (m > 70) { d = 70; m -= 70; } else { d = m; m = 0; } func_80110768(scene + 0x390, d); for (i = 0; i < F(u32,W(scene,4),0x330); i++) func_800FCC78(&((O *)scene)->e[i], (f32)(s32)d); if (W(scene,0x333C)) updateRacerFrame(W(scene,0x333C), d); }
updateSceneState(scene + 0x6B0, n); drainChannelCharges(scene + 0x329C, n); updateCompactEntryComponents(scene + 0x20FC, n); updateEntryComponents(scene + 0x2054, n); updateActiveTrails(scene + 0x2124, n); updateActiveTrails(scene + 0x2460, n); notifyActiveEntriesAlt(scene + 0x279C, n); sceneNotifyEntryLists(scene + 0x206C, n); callObjectSlot6ForAll(scene + 0x211C, n); updateTimedEmitters(scene + 0x2110, n); updateEntryTimers(scene + 0x27D0, n); VC(W(scene,0xC),0x14,0x70), n);
if (!W(scene,0x3328)) { i = 0; while (1) { if (i >= F(u32,W(scene,4),0x330)) break; updateTimedPulse(&((O *)scene)->h[i], n, gc(((O *)scene)->c[i])); func_80102268(&((O *)scene)->k[i], n); i++; } } updateAllTireMarks(scene + 0x27A8, n); broadcastToChildren(scene + 0x211C, W(scene,0x2AA0), W(scene,0x2B7C)); updateColorCycle(scene + 0x2F64, n); if (W(scene,0x3300) >= 2 && W(scene,0x3300) <= 4) func_80107FF4(scene); }
