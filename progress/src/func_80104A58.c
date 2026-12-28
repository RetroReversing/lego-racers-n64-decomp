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
void func_80109E10(); void func_801097BC(); void func_801084A4(); void func_801105BC(); void func_80107568(); void func_80107730(); void func_80107930(); void func_80107C0C(); void func_80107F60();
s32 popRingEntry(); s32 isBSumBelowASum();
void func_80104A58(u8 *a) { u32 n, sum; s32 r; u8 *q; W(a,0x330C) = 1; W(a,0x3314) = 0; W(a,0x3318) = 0; W(a,0x331C) = 0; W(a,0x3304) = 0; W(a,0x3300) = 1; func_80109E10(a); r = VS(W(a,0x14),0x12C,0x28)); VC(r,0x14,0x18)); VC(W(a,0x14),0x12C,0x90)); sum = n = 0;
while (1) { if (!(W(a,0x330C) && VS(W(a,8),0x9C,0x68), a))) break; if (W(W(a,8),0) & 0x4000) { W(a,0x3098) = 1; func_801097BC(a, 0); W(W(a,8),0) &= ~0x4000; } q = a + 0x220; while (1) { u8 *e; if (!W(q,0x18)) break; e = (u8 *)popRingEntry(q); if (e[0xC]) VC(a,0,0x90), W(e,4), W(e,0)); else VC(a,0,0x98), W(e,4), W(e,0)); }
if (W(W(a,8),0x98)) continue; if (!W(a,0x3098)) { s32 t = W(W(a,8),0x90); W(a,0x3304) += t; } switch (W(a,0x3300)) { case 1: func_80107568(a); break; case 2: func_80107730(a); break; case 3: func_80107930(a); break; case 4: func_80107C0C(a); break; case 5: func_80107F60(a); break; } VC(a,0,0x68)); func_801084A4(a); VC(W(a,8),0x9C,0x10));
if (W(a,0x3314)) { { s32 t = W(W(a,8),0x90); W(a,0x3318) += t; } n++; sum += W(W(a,8),0x90); if (n >= 0x40) { sum >>= 6; F(f32,a,0x331C) = 1.0f / ((f32)(s32)sum * 0.00100000005f); n = sum = 0; } } W(a,0x3314)++; }
VC(W(a,0x14),0x12C,0x1E8)); VC(W(a,0x14),0x12C,0x78)); VC(W(a,0x14),0x12C,0x98)); func_801105BC(a + 0x390, W(a,4)); if (W(a,0x6A8)) { s32 t = W(W(a,0x6A8),0xDB0); W(W(a,4),0x39C) = t; } if (W(W(a,4),0) && W(a,0x333C)) { F(u16,W(a,4),0x22) |= 0x10; if (isBSumBelowASum(W(a,0x333C))) F(u16,W(a,4),0x22) |= 1; } }
