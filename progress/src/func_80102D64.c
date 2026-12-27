#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
void func_80102D64(u8 *a, u8 *b) { W(a,8) = W(b,0); W(a,0xC) = W(b,4); F(f32,a,0x40) = F(f32,b,8); W(a,0x58) = W(b,0x20); F(f32,a,0x48) = F(f32,b,0x24); W(a,0x50) = 0; W(a,4) = 1; W(a,0xA4) = 0; }
