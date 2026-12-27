#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
typedef struct { s32 x, y, z; } V3;
void func_800FCAD8(u8 *a, V3 *b) { if (a[2] == 3) { *b = F(V3,a,0xD8); } else { F(f32,b,0) = F(f32,a,0x60); F(f32,b,4) = F(f32,a,0x64); F(f32,b,8) = F(f32,a,0x68); } }
