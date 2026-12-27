#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
s32 func_8010EEF0(void *, void *);
s32 func_80112020(void *a, void *b) { if (func_8010EEF0(a, b)) return 1; if (S(b, 4) == 4) { if (P(a, 0x48)) P(P(a, 0x48), 0x18) = b; P(b, 0x18) = 0; P(b, 0x28) = P(a, 0x48); P(a, 0x48) = b; return 1; } return 0; }
