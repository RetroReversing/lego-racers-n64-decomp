typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void *func_801267C0(void*); extern s32 D_800CEA70[]; void func_801257E8(void*); void* initPoolEntryBase(void*);
s32 *func_80125720(s32 *a){ func_801267C0(a); a[0]=(s32)D_800CEA70; initPoolEntryBase(a+18); func_801257E8(a); return a; }
