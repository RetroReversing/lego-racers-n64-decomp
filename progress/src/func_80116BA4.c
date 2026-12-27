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
typedef struct { s32 a[4]; } Q; typedef struct { s32 a[2]; } D;
void func_80116BA4(u8 *a, s32 b, u8 *c) { S(a,0) = b; *(Q*)(a+4) = *(Q*)c; *(D*)(a+0x14) = *(D*)(c+0x10); S(a,0x1C) = 0; S(a,0x20) = 0; S(a,0x28) = 0; S(a,0x24) = 1; }
