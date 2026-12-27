#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
typedef struct { s32 a, b, c, d, e; } Q; void *func_801014F8();
void func_801038BC(u8 *a, void *b) { Q q; if (W(a,0x44)) W(W(a,0x44),0x24) = 0; if (b) { q.a = 4; q.b = 1; q.c = 0; q.d = 0; q.e = W(a,8); F(void *,a,0x44) = func_801014F8(b, a, &q); } else W(a,0x44) = 0; }
