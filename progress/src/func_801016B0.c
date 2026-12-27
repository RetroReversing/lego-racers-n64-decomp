#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void *freeMemBlock();
extern u8 D_800CD550[]; void *func_80101330();
void *func_801016B0(u8 *a) { func_80101330(a); W(a,0x24) = (s32)D_800CD550; W(a,0x28) = 0; return a; }
