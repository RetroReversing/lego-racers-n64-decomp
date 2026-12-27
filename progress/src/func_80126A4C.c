typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
extern s32 D_800CEB88[]; void func_80126AF8(void*); void func_8011FA28(void*,s32); void func_80102CB4(void*,s32);
void func_80126A4C(s32 *a, s32 b){ a[0]=(s32)D_800CEB88; func_80126AF8(a); func_80102CB4(a+12,2); func_8011FA28(a,b); }
