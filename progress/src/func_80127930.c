typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
extern s32 D_800CEC30[]; void func_80127990(void*); void destroyElem(void*,s32); void destroyBoundHandle(void*,s32); void func_8011FA28(void*,s32);
void func_80127930(s32 *a, s32 b){ a[0]=(s32)D_800CEC30; func_80127990(a); destroyElem(a+0x66,2); destroyBoundHandle(a+25,2); func_8011FA28(a,b); }
