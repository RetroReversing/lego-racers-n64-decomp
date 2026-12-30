typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct Q { u8 _p0[44]; f32 x2C; f32 x30; } Q;
typedef struct A { u8 _p0[48]; s32 *x30; u32 x34; u32 x38; s32 x3C; u8 _p1[6424]; Q *x1958; Q *x195C; Q *x1960; Q *x1964; } A;
extern s32 D_801324B0; extern char D_800CECDC[]; void pushMemRegion(s32); void *allocMemBlock(u32); void popMemRegion(void); void fatalError(char*,s32,s32,s32); void func_8012B348(A*),func_8012B350(A*),func_801299C0(A*),initTweenCameraPools(A*); Q*func_8011953C(s32,s32);
static __inline__ void sr(Q*q,f32 a,f32 b){ q->x2C=a; q->x30=b; }
void func_80129080(A*a){ u32 i; Q*q; pushMemRegion(D_801324B0); a->x30=allocMemBlock((a->x34+a->x38)*4); popMemRegion(); if(a->x30==0) fatalError(D_800CECDC,0,0,0); for(i=0;i<a->x34+a->x38;i++) a->x30[i]=0; func_8012B348(a); func_8012B350(a); func_801299C0(a); initTweenCameraPools(a);
 a->x1958=q=func_8011953C(a->x3C,7); if(q) sr(q,40000.0f,250000.0f); a->x195C=q=func_8011953C(a->x3C,0x34); if(q) sr(q,40000.0f,250000.0f); a->x1960=q=func_8011953C(a->x3C,0x17); if(q) sr(q,40000.0f,250000.0f); a->x1964=q=func_8011953C(a->x3C,0x13); if(q) sr(q,40000.0f,250000.0f); }
