#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
void func_80122EB0(u8 *a, s32 dt) { u32 t; if (S(a,0x3C) == 4) return; t = S(a,0x4C) += dt; switch (S(a,0x3C)) { case 3: if (t <= 0xFA) F(a,0x30) = (f32)(s32)(0xFA - t) * 0.4f * 0.008f; break; case 2: if (t < 0x190) F(a,0x30) = (f32)(s32)t * 0.0025f; else if (t < 0x1F4) F(a,0x30) = 1.0f - (f32)(s32)(t - 0x190) * 0.002f; break; } if (S(a,0x50) & 2) { S(a,0x50) = (S(a,0x50) & ~2) | 4; } else S(a,0x50) &= ~4; }
