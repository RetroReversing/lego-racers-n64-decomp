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
void freeLoadedData(); void func_8011A8D8();
#define R(k) if (W(a,k)) { VC(W(a,0x10),0,0x80), W(a,k)); }
static __inline__ void fr(u8 *p) { if (W(p,0x14)) freeLoadedData(p); }
void func_80105A24(u8 *a) { fr(a + 0x3340); if (W(a,0x10)) { R(0x374) R(0x378) R(0x36C) R(0x364) R(0x370) } func_8011A8D8(a + 0x27B4); W(a,0x370) = 0; W(a,0x36C) = 0; W(a,0x374) = 0; W(a,0x364) = 0; W(a,0x384) = 0; W(a,0x388) = 0; W(a,0x38C) = 0; W(a,0x380) = 0; }
