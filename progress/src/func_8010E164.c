#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80112D40(void *); void func_8010D2E8(void *);
static __inline__ void zz(u8 *p) { if (S(p, 0x730)) { S(p, 0x7D4) = 0; if (!(S(p, 0x6AC) & 0x40000)) S(p, 0x7D8) = 0; } }
static __inline__ void on(u8 *p) { S(p, 0x14) |= 0x80; }
void func_8010E164(void *a) { S(a, 0xD04) |= 0x100000; if (S(a, 0xD08) != 2) { on(A(a, 0xC70)); func_80112D40(A(a, 0x18)); } zz(A(a, 0x3FC)); func_8010D2E8(a); }
