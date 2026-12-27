#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
void func_8010D6A0(void *);
void func_8010B230(void *a) { if (!(S(a, 0xC84) & 4)) func_8010D6A0(a); }
