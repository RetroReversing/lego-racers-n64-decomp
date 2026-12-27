#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
typedef struct { u8 b[0x140]; } E; typedef struct { u8 p[8]; u8 *o; u8 q[0x2810 - 0xC]; E e[2]; } O; void addToObjectCounter34();
void func_80107FF4(O *a) { u32 i; i = 0; while (1) { if (i >= 2) break; addToObjectCounter34(&a->e[i], W(a->o,0x90)); i++; } }
