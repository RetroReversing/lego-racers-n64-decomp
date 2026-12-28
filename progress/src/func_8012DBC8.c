typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {u8 b[0x14];} E; typedef struct {E*e; u32 n;} T; void func_8012D820(E*,s32); void freeMemBlock(void*);
void func_8012DBC8(T*a){ if(a->e){ E*p=a->e+((s32*)a->e)[-2]; while(a->e!=p){ p--; func_8012D820(p,2);} freeMemBlock((u8*)a->e-8); a->e=0; } a->n=0; }
