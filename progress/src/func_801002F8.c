#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
void func_8011E4C0(void *, f32);
void func_801002F8(u8 *a, f32 b) { func_8011E4C0(a, b * F(f32,a,0x718)); }
