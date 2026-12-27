typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void *func_80122BD0(void*); extern s32 D_800CEC98[];
s32 *func_80128000(s32 *a){ s32 k; func_80122BD0(a); a[0]=(s32)D_800CEC98; a[21]=0;a[22]=0;k=3; a[23]=k; a[24]=a[23]; a[25]=a[23]; return a; }
