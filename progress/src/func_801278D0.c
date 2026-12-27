typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void *func_801267C0(void*); void *initPoolEntryBase(void*); void *resetRangeSlot(void*); void *clearThreeWords(void*); extern s32 D_800CEC30[];
s32 *func_801278D0(s32 *a){ func_801267C0(a); a[0]=(s32)D_800CEC30; initPoolEntryBase(a+12); resetRangeSlot(a+25); clearThreeWords(a+0x66); a[11]=0; a[0x58/4]=0;a[0x5C/4]=0;a[0x60/4]=0;a[0x1A4/4]=0; return a; }
