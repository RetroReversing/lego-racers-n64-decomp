typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct E { s32 a; s32 b; s32 c; } E;
typedef struct T { u32 n; E *p; } T;
u32 readArrayCount(void*); void pushMemRegion(s32); void *allocMemBlock(u32); void popMemRegion(void); void fatalError(char*,s32,s32,s32); void func_80131E70(E*,void*,s32); void expectToken(void*,s32); extern s32 D_801324D0; extern char D_800CF280[];
void func_80130D48(T*a,void*b,s32 c){ u32 i; a->n=readArrayCount(b); pushMemRegion(D_801324D0); a->p=allocMemBlock(a->n*sizeof(E)); popMemRegion(); if(a->p==0) fatalError(D_800CF280,0,0,0); for(i=0;i<a->n;i++) func_80131E70(&a->p[i],b,c); expectToken(b,6); }
