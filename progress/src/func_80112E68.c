#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { u8 pad[0x1F8]; void *x1f8; void *t[4]; u8 b[4]; } T;
void func_800D24B8(void *, void *, s32); void func_80042230(void *, void *);
void func_80112E68(T *a) { u32 i; for (i = 0; i < 4; i++) { if (a->t[i]) { func_800D24B8(a->x1f8, a->t[i], 1000); a->t[i] = 0; } if (a->b[i] & 2) { a->b[i] = (a->b[i] & ~2) | 4; } else a->b[i] = 0; } if (P(a, 0x28C)) { func_80042230(P(a, 0x294), P(a, 0x28C)); P(a, 0x28C) = 0; } S(a, 0) &= ~8; }
