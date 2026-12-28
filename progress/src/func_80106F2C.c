#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { u8 p[0x10]; u8 *o; u8 q[0x2AA0 - 0x14]; s32 e[2]; } O;
void func_80106F2C(O *a) { u32 i; if (a->o) { for (i = 0; i < 2; i++) { if (a->e[i]) { F(VE,W(a->o,0),0xB0).f(a->o + F(VE,W(a->o,0),0xB0).d, a->e[i]); } a->e[i] = 0; } } }
