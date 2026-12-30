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
typedef struct { s32 x; u8 p[0x13C]; } E; typedef struct { u8 p[0x2880]; E e[4]; } O; typedef struct { u8 p[0x70]; s32 x; u8 q[0xCC]; } E2; static __inline__ void zz(E2 *e) { e->x = 0; }
void func_80109068(); void drawFadeQuadList(); void func_80108C94(); void drawRankedEntryList();
void func_80108B8C(u8 *a) { u32 i; VC(a,0,0x88)); if (W(a,0x18) && W(a,0x330C) && (u32)W(a,0x3304) > 5000) { i = 0; while (1) { if (i >= F(u32,W(a,4),0x330)) break; zz(&((E2 *)(a + 0x2810))[i]); i++; } drawRankedEntryList(W(a,0x18), 0); } func_80109068(a); drawFadeQuadList(a + 0x27D0, W(a,0x14)); func_80108C94(a); }
