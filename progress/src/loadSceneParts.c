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
void initObjectLists(); void func_801093FC(); void func_8010916C(void *, f32); s32 findNameTableEntry(); typedef struct { s16 d, i; void (*f)(void *, s32, void *, s32, f32); } VLE; typedef struct { s32 n; } TB; typedef struct { u8 p[0xD4]; TB d; u8 q[8]; TB e; } TO; static __inline__ s32 fnd(TB *t, u8 *n) { if (!t->n) return 0; return findNameTableEntry(t, n); } static __inline__ s32 fnE(TO *t, u8 *n) { return fnd(&t->e, n); } static __inline__ s32 fnD(TO *t, u8 *n) { return fnd(&t->d, n); }
#define LD(off, nm, c) F(VLE,W(W(scene,off),0xEC),0x30).f(F(u8 *,scene,off) + F(VLE,W(W(scene,off),0xEC),0x30).d, W(scene,0x14), scene + nm, W(W(scene,4),0x1C), c);
/* Creates this scene's part objects from the factory at 0x10, loads each by its name id, looks up their name-table entries, and re-initialises the object lists when reload is set. */
void loadSceneParts(u8 *scene, s32 reload) { u8 name[8]; F(u8 *,scene,0x370) = (u8 *)VS(W(scene,0x10),0,0x18)); LD(0x370,0x83,1.0f) if (reload) initObjectLists(W(scene,0x370)); func_8010916C(scene, 0.1f); setn(F(u8 *,scene,4) + 0xE0); F(u8 *,scene,0x364) = (u8 *)VS(W(scene,0x10),0,0x18)); LD(0x364,0x5C,1.0f) if (reload) initObjectLists(W(scene,0x364)); func_8010916C(scene, 0.24f); W(scene,0x368) = W(W(scene,0x364),0xA0); if (scene[0x1EF]) W(scene,0x380) = fnE(F(void *,scene,0x364), scene + 0x1EF); func_8010916C(scene, 0.26f); F(u8 *,scene,0x374) = (u8 *)VS(W(scene,0x10),0,0x18)); LD(0x374,0x9D,1.0f) if (reload) initObjectLists(W(scene,0x374)); func_801093FC(scene, reload); func_8010916C(scene, 0.34f); copyFixedString(name, scene + 0xAA, 8); W(scene,0x384) = fnD(F(void *,scene,0x374), name); func_8010916C(scene, 0.36f); copyFixedString(name, scene + 0xB7, 8); W(scene,0x388) = fnD(F(void *,scene,0x374), name); if (scene[0x1D5]) { copyFixedString(name, scene + 0x1D5, 8); W(scene,0x38C) = fnD(F(void *,scene,0x374), name); } func_8010916C(scene, 0.38f); F(u8 *,scene,0x36C) = (u8 *)VS(W(scene,0x10),0,0x18)); LD(0x36C,0x76,1.0f) if (reload) initObjectLists(W(scene,0x36C)); func_8010916C(scene, 0.4f); F(u8 *,scene,0x378) = (u8 *)VS(W(scene,0x10),0,0x18)); LD(0x378,0x90,1.0f) if (reload) initObjectLists(W(scene,0x378)); func_8010916C(scene, 0.42f); }
