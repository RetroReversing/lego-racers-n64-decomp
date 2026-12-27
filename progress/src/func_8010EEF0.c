#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
s32 func_80101B1C(void *, void *);
s32 func_8010EEF0(void *a, void *b) { if (func_80101B1C(a, b)) return 1; if (S(b, 4) == 3) { if (P(a, 0x2C)) P(P(a, 0x2C), 0x18) = b; P(b, 0x18) = 0; P(b, 0x28) = P(a, 0x2C); P(a, 0x2C) = b; return 1; } return 0; }
