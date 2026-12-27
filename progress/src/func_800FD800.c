#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
extern u8 D_800CD358[]; void *func_8011A9B0(); void func_80130E50(); void func_800FD8B4();
void *func_800FD800(u8 *a) { func_8011A9B0(a); W(a,0xCC) = (s32)D_800CD358; func_80130E50(a + 0x738); func_80130E50(a + 0x7DC); func_800FD8B4(a); return a; }
