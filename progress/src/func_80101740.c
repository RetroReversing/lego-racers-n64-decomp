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
void func_80116BF0(); static __inline__ f32 mx(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x14); } static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); } static __inline__ s32 bf(u8 *a, u8 *b) { return mx(a) < mn(b); } static __inline__ void nt(u8 *a, u8 *s, u8 *x, u8 *y) { W(a,0xC) = 2; F(u8 *,a,0x1C) = x; F(u8 *,a,0x20) = y; func_80116BF0(s, a, a + 0xC); }
void func_80101740(u8 *a) { u8 *s, *t, *x, *y, *z; s = F(u8 *,a,0x28); while (1) { if (!s) break; if (W(s,0x24)) { x = F(u8 *,s,0x14); t = F(u8 *,s,0x28); while (1) { if (!t) break; y = F(u8 *,t,0x14); z = y; if (bf(x, y)) break; if (W(t,0x24)) { if (VS(x,0x24,0x38), z)) { nt(a, s, x, z); if (!(W(s,8) & 4)) nt(a, s, z, x); } } t = F(u8 *,t,0x28); } } s = F(u8 *,s,0x28); } }
