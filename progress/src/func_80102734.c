#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
typedef struct { s32 v, n, p[9], q[9], x50, x54; } L; void func_80102894();
void func_80102734(L *a) { u32 i; func_80102894(a); for (i = 0; i < 9; i++) { a->p[i] = 0; a->q[i] = 0; } a->n = 0; a->x50 = 0; a->x54 = 1; }
