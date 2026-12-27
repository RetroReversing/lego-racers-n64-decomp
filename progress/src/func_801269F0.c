typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void *func_8012D710(void*); void *initSceneObjectState(void*); void *constructRangeObject(void*); extern s32 D_800CEB88[];
s32 *func_801269F0(s32 *a){ s32*b; func_8012D710(a); b=a+12; a[0]=(s32)D_800CEB88; initSceneObjectState(b); constructRangeObject(a+0x4A); a[6]=(s32)b; a[0x21C/4]=0; a[0x124/4]=0; return a; }
