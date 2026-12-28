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
void func_800FBC78(u8 *a, u32 b, s32 c) { s32 n, m; if (W(a,0x48) == 1 && W(a,0x58) != 0) { if (W(a,0x68) != 0 && c != W(a,0x68)) return;
 switch (b) { case 0x3000000B: case 0x40000003: n = W(a,0x50); if (n) n--; else { m = W(a,0x4C); n = m - 1; } W(a,0x50) = n; break; case 0x3000000A: case 0x40000002: n = W(a,0x50); n++; if (n == W(a,0x4C)) n = 0; st: W(a,0x50) = n; break; case 0x3000000D: case 0x3000000F: W(a,0x58) = 0; break; } if (b == W(a,0x64)) W(a,0x58) = 0; } }
