#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
void func_800F2328(void *, s32);
static __inline__ void gn(V3 *o, u8 *p) { o->x = F(p, 0); o->y = F(p, 4); o->z = F(p, 8); }
void func_8010DC0C(void *a, u32 dt) { V3 v, n; s32 hit; u32 i; if (!P(a, 0xCC4)) return; hit = 0; if (S(a, 0xD04) & 0x10) { S(a, 0xD70) = 0; S(a, 0xD04) &= ~0x6000; return; } if (U(a, 0xD70)) { if (dt >= U(a, 0xD70)) { S(a, 0xD70) = 0; S(a, 0xD04) &= ~0x4000; } else U(a, 0xD70) -= dt; }
*(I3 *)&v = *(I3 *)A(a, 0x568); i = 0; while (1) { s32 k; if (!(i < 4)) break; if (hit) break; k = B(P(a, 0xCC4) + i, 0x20); if (k == 0xFF) { i++; continue; } { func_800F2328(P(a, 0x10), k); gn(&n, P(a, 0xCC4)); if (dot(&v, &n) <= 0.20000000298023224f) hit = 1; } i++; }
if (S(a, 0xD04) & 0x2000) { if (hit) { S(a, 0xD70) = 0; S(a, 0xD04) &= ~0x2000; } else if (S(a, 0xD70) == 0) S(a, 0xD04) = (S(a, 0xD04) & ~0x2000) | 0x4000; } else if (!(S(a, 0xD04) & 0x4000)) { if (!hit) { S(a, 0xD70) = 500; S(a, 0xD04) |= 0x2000; } } else if (!hit) S(a, 0xD70) = 500; else if (S(a, 0xD70) == 0) S(a, 0xD04) &= ~0x6000; }
