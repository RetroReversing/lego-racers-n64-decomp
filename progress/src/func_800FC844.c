#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_800FC844(u8 *a, f32 *b, s32 c) { F(f32 *,a,0x148) = b; W(a,0x144) = c; F(f32,a,0x134) = F(f32 *,a,0x148)[1]; }
