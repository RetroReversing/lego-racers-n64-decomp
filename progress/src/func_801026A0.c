#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
extern u8 D_800CD640[];
typedef struct { s32 v, n, p[9], q[9], x50, x54; } L;
void *func_801026A0(L *a) { u32 i; a->v = (s32)D_800CD640; a->n = 0; a->x50 = 0; for (i = 0; i < 9; i++) { a->p[i] = 0; a->q[i] = 0; } a->x54 = 1; return a; }
