#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
void func_80101690();
void func_80101B84(u8 *a) { u8 *q = 0, *p, *n; p = F(u8 *,a,0x28); while (1) { if (!p) break; n = F(u8 *,p,0x28); if (W(p,0x24) == 0) { if (F(u8 *,a,0x28) == p) { F(u8 *,a,0x28) = n; if (n) W(n,0x18) = 0; } else { F(u8 *,q,0x28) = n; if (n) F(u8 *,n,0x18) = q; } func_80101690(a, p); } else q = p; p = n; } }
