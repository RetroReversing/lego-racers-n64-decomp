#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_80102D04(u8 *a) { W(a,4) = 0; W(a,8) = 0; W(a,0xC) = 0; W(a,0x10) = 0; W(a,0x14) = 0; W(a,0x18) = 0; W(a,0x1C) = 0; W(a,0x20) = 0; W(a,0x24) = 0; W(a,0x4C) = 0; W(a,0x34) = 0; W(a,0x38) = 0; W(a,0x3C) = 0; W(a,0x40) = 0; W(a,0x44) = 0; F(f32,a,0x48) = 5.0f; W(a,0x50) = 0; W(a,0x54) = 0; W(a,0x58) = 0; W(a,0xA4) = 0; W(a,0x9C) = 0; }
