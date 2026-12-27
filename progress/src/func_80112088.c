#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_80101690(void *, void *);
void func_80112088(void *a) { u8 *p = P(a, 0x48), *q = 0, *n; while (1) { if (!p) break; n = P(p, 0x28); if (S(p, 0x24) == 0) { if (P(a, 0x48) == p) { P(a, 0x48) = n; if (n) P(n, 0x18) = 0; } else { P(q, 0x28) = n; if (n) P(n, 0x18) = q; } func_80101690(a, p); } else q = p; p = n; } }
