#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
extern u8 D_800CD358[]; void func_800FDA64(); void func_80130E78();
void func_800FD84C(u8 *a, s32 b) { W(a,0xCC) = (s32)D_800CD358; func_800FDA64(a); func_80130E78(a + 0x7DC, 2); func_80130E78(a + 0x738, 2); if (b & 1) freeHeapBlock(a); }
