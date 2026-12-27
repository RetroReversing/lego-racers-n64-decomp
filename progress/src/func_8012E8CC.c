typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
extern s32 D_800CF180[]; void func_8012E96C(void*); void func_8011FA28(void*,s32);
void func_8012E8CC(s32 *a, s32 b){ a[0]=(s32)D_800CF180; func_8012E96C(a); func_8011FA28(a,b); }
