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
typedef struct { u8 b[8]; } S8; void func_8010DFBC(); void updateEntriesById(); void dispatchEntryEvents(); static __inline__ s32 isf(u8 *p) { return (W(p,8) & 0x10000) != 0; } static __inline__ s32 nf(u8 *p) { s32 r = W(p,8) & 0x10000; return r == 0; }
s32 func_800FFBBC(u8 *a, s32 b, u8 *c, s32 d, s32 e) { S8 s; u8 *p; u8 *q; if (d == W(a,0x6E8)) { if (e == 0) return 0; s = F(S8,c,0x14); if (s.b[0] >= '0' && s.b[0] <= '9') { func_8010DFBC(W(a,0x6DC), W(c,0x10), e); return 0; } } p = F(u8 *,c,0x10); q = p; if (!p) return 1; { if (W(p,8) & 0x40000) { u8 *r = F(u8 *,a,0x6DC); W(r,0xCE4) = r[0xCE0]; } if (W(p,8) & 8) { updateEntriesById(W(a,0x6E0), W(p,0x14), W(p,0x14), b); dispatchEntryEvents(W(a,0x6E0), W(p,0x14), W(p,0x14), W(a,0x6DC)); } return nf(q); } return 1; }
