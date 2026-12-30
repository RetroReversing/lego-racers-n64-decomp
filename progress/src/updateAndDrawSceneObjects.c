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
void func_8012B958(); void func_80108CBC(); void func_801150C8(); void func_80110FD0(); void drawEntityLists(); void func_80109228(); void func_801088B8(); void func_8010891C(); void func_80108980(); void func_801089E4(); void func_80108A48(); void func_80108AAC(); void func_80108AE4(); void func_80108B34(); void func_80108B8C(); void func_80108C38();
static __inline__ void vp(u8 *a, s32 o, VF3 *m) { VC(W(o,0),0xC,0x88), m); drawEntityLists(a + 0x2F64, m); }
typedef struct { u8 p[0x19A0]; s32 f; } OB; static __inline__ s32 gg(OB *o) { return o->f; } static __inline__ s32 tt(OB *o) { if (o->f) { func_8012B958(o, 0); return 1; } return 0; }
/* Updates and draws a scene's objects: the main object first, then the object list, then the per-mode finish pass. */
void updateAndDrawSceneObjects(u8 *scene) { VF3 pos; u32 i; { u8 *ctl = scene + 0x6B0; if (W(ctl,0x19A0)) { func_8012B958(ctl, 0); return; } } func_80108CBC(scene); VC(W(scene,0x14),0x12C,0x48), W(scene,0x2AA0)); VC(scene,0,0x70));
if (W(scene,0x332C)) { func_801150C8(W(scene,0x6A8) + 0x18, W(scene,0x2AA0)); func_801150C8(W(scene,0x6AC) + 0x18, W(scene,0x2AA4)); } else func_80110FD0(scene + 0x390, W(scene,0x2AA0));
if (W(scene,0x332C)) VC(W(scene,0x14),0x12C,0x1D8), 1); else VC(W(scene,0x14),0x12C,0x1D8), 0);
if (W(W(scene,0x6A8),0xD04) & 0x10) func_8012B958(scene + 0x6B0, 1); else { vp(scene, W(scene,0x2AA0), &pos); switch (W(scene,0x3300)) { case 1: func_801088B8(scene, W(scene,0x6A8)); break; case 2: func_8010891C(scene, W(scene,0x6A8)); break; case 3: func_80108980(scene, W(scene,0x6A8)); break; case 4: func_801089E4(scene, W(scene,0x6A8)); break; case 5: func_80108A48(scene, W(scene,0x6A8)); break; } }
i = 1; while (1) { if (!(i < F(u32,W(scene,4),0x330))) break; VC(W(scene,0x14),0x12C,0x48), W(scene + i * 4,0x2AA0)); VC(W(scene,0x14),0x12C,0xC0)); VC(W(scene,0x14),0x12C,0x1D8), i + 1);
if (W(W(scene + i * 4,0x6A8),0xD04) & 0x10) func_8012B958(scene + 0x6B0, 0); else { vp(scene, W(scene + i * 4,0x2AA0), &pos); switch (W(scene,0x3300)) { case 1: func_801088B8(scene, W(scene + i * 4,0x6A8)); break; case 2: func_8010891C(scene, W(scene + i * 4,0x6A8)); break; case 3: func_80108980(scene, W(scene + i * 4,0x6A8)); break; case 4: func_801089E4(scene, W(scene + i * 4,0x6A8)); break; case 5: func_80108A48(scene, W(scene + i * 4,0x6A8)); break; } } i++; }
if (W(scene,0x332C)) VC(W(scene,0x14),0x12C,0x1D8), 0); VC(W(scene,0x14),0x12C,0x1D0), 0); switch (W(scene,0x3300)) { case 1: func_80108AAC(scene); break; case 2: func_80108AE4(scene); break; case 3: func_80108B34(scene); break; case 4: func_80108B8C(scene); break; case 5: func_80108C38(scene); break; } VC(W(scene,0x14),0x12C,0x1C8)); func_80109228(scene); }
