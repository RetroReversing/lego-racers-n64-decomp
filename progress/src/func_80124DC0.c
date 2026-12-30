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
void releaseEffectSlot(), sendCarEventAt(s32, s32, s32, f32, f32, f32, f32); void func_80124DC0(u8 *a) { u8 *o; switch (S(a,4)) { case 2: S(a,4) = 3; S(a,8) = 0x1B58; break; case 3: S(a,4) = 4; S(a,8) = 0x1F4; break; default: S(a,4) = 6; S(a,8) = 0; if (S(a,0x1C) && S(a,0x24C)) { releaseEffectSlot(S(P(a,0x1C),0x40), S(a,0x24C)); S(a,0x24C) = 0; } sendCarEventAt(S(a,0x10), 0x42, S(a,0x244), 30.0f, 300.0f, 1.0f, 1.0f); o = P(a,0x240); if (o) VC(o,0x34,3)); break; } }
