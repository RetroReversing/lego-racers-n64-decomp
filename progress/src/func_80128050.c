typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
extern s32 D_800CEC98[]; void func_80128104(void*); void func_80122C10(void*,s32);
void func_80128050(s32 *a, s32 b){ a[0]=(s32)D_800CEC98; func_80128104(a); func_80122C10(a,b); }
