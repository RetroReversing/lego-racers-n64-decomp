#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800FBD64(void *);
void func_80109370(void *a, u32 k) { switch (k) { case 0x10000010: B(a, 0x3310) &= ~1; break; case 0x1000001D: B(a, 0x3310) &= ~2; break; case 0x1000002A: B(a, 0x3310) &= ~4; break; } if (S(a, 0x3098)) func_800FBD64(A(a, 0x302C)); }
