#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_8005A260(void *, s32);
void setEffectSlotParams(void *a, s32 b, s32 c) { S(a, 0x3D8) = 1; S(a, 0x3DC) = c; func_8005A260(A(a, 4), b); }
