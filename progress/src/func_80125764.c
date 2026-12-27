typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
extern s32 D_800CEA70[]; void func_801257AC(void*); void func_8011FA28(void*,s32);
void func_80125764(s32 *a, s32 b){ a[0]=(s32)D_800CEA70; func_801257AC(a); func_8011FA28(a,b); }
