typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void *func_8011FA00(void*); extern s32 D_800CF238[]; void func_8012FA2C(void*); void* initRangeObject(void*);
s32 *func_8012F9A0(s32 *a){ func_8011FA00(a); a[0]=(s32)D_800CF238; initRangeObject(a+6); func_8012FA2C(a); return a; }
