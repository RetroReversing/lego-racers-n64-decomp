#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_801097BC(void *, s32); void func_801099F0(void *); void func_800FBC78(void *, s32, s32);
void func_80109254(void *a, s32 k, s32 m) { s32 z; if (P(a, 0x3328) && (k & 0x30000000)) { u8 *p = P(a, 4); S(a, 0x330C) = 0; H(p, 0x22) |= 0x80; return; } if (k == 0x3000000C) { if (S(a, 0x3098) == 0) { S(a, 0x3098) = 1; func_801097BC(a, m); } else if (S(a, 0x3098) != 2 && S(a, 0x3098) != 3) { z = 0; if (S(a, 0x3094) == 0 || m == S(a, 0x3094)) z = 1; if (z) { S(a, 0x3098) = 1; func_801099F0(a); } } } if (B(a, 0x3310) == 3) S(a, 0x330C) = 0; if (B(a, 0x3310) == 7) { S(a, 0x330C) = 0; S(P(a, 4), 0) = 0; } if (S(a, 0x3098)) func_800FBC78(A(a, 0x302C), k, m); }
