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
void func_80131684(); void updateActorTilt(); void func_800FF7D0(); void func_8011F4D0();
void func_800FDFFC(u8 *a, V3 *b) { V3 v; VF3 m; u8 *p; f32 d; if (W(a,0x730)) { p = a + 0x738; v = *b; func_80131684(p, &v); updateActorTilt(a, 0); get2(F(u8 *,a,0x13C), &m); F(f32,a,0x7B8) = dot(&m, (VF3 *)&v); if (F(f32,a,0x7B8) > 0.0f) { if (F(f32,p,0x24) < F(f32,a,0x7B8)) F(f32,a,0x7B8) = F(f32,p,0x24); } else { if (F(f32,p,0x20) < -F(f32,a,0x7B8)) F(f32,a,0x7B8) = -F(f32,p,0x20); } func_800FF7D0(a); } else func_8011F4D0(a, b); }
