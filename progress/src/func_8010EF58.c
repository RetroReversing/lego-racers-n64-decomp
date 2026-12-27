#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80101690(void *, void *);
void func_8010EF58(void *a) { u8 *p = P(a, 0x2C), *q = 0, *n; while (1) { if (!p) break; n = P(p, 0x28); if (S(p, 0x24) == 0) { if (P(a, 0x2C) == p) { P(a, 0x2C) = n; if (n) P(n, 0x18) = 0; } else { P(q, 0x28) = n; if (n) P(n, 0x18) = q; } func_80101690(a, p); } else q = p; p = n; } }
