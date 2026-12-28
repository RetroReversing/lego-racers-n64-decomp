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
typedef struct { s32 a; s16 b, c, d, e; } S; typedef struct { s32 x0, x4, x8; S s[3]; S f; S g; s32 x48, n, x50, x54, x58, x5C; u32 x60; s32 x64, x68; } O; static __inline__ void clr(S *s) { s->a = 0; s->d = 0; s->c = 0; s->b = 0; }
s32 getStringTableEntry(); void setNameSpan(); void measureTextWidth();
void func_800FB4E4(O *a, s32 b, u32 n, u16 *d, u16 e, u16 f, s32 g) { s32 w; u32 h; u32 i; u8 *r = (u8 *)VS(a->x4,0x12C,0x30)); for (i = 0; i < n; i++) setNameSpan(&a->s[i], getStringTableEntry(a->x8, d[i]), 0); setNameSpan(&a->f, getStringTableEntry(a->x8, e), 0); if (f != 0xFFFF) setNameSpan(&a->g, getStringTableEntry(a->x8, f), 0); else clr(&a->g); a->x48 = 1; a->n = n; a->x50 = g; a->x58 = 1; a->x68 = b; a->x60 = 0; for (i = 0; i < (u32)a->n; i++) { measureTextWidth(a->x0, &a->s[i], &w, &h); if (h > a->x60) a->x60 = h; } a->x60 += 2; a->x5C = (F(u16,r,0x28) >> 1) - ((u32)(a->x60 * a->n) >> 1); }
