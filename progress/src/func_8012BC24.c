typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void func_8012BD38(); void func_8012BEAC(); void func_8012C074(); void func_8012C50C();
void func_8012BC24(void*a,s32 b,u32 c){ switch(c){ case 0: func_8012BD38(a,b,c); break; case 1: func_8012BEAC(a,b,1); break; case 2: func_8012C074(a,b,2); break; case 3: func_8012C50C(a,b,3); break; } }
