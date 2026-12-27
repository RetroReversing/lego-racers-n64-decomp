#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_8010E530();
void func_80102418(u8 *a, s32 b) { if (b) { func_8010E530(W(a,0)); W(a,0x5C) |= 0x20; } else W(a,0x5C) &= ~0x20; }
