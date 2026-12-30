typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct N { u8 _p0[12]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct A { u8 _p0[156]; N *x9C; u8 _p1[6108]; s32 n; N *x1880; } A;
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); void setupVoiceViews(N*,s32,s32); void func_8012C8F0(A*,s32,s32);
void func_8012C824(A*a,s32 b,s32 c){ N*p; if(c==3) func_8012C8F0(a,b,3); else if((u32)(25-a->n)>=3){ p=a->x9C; if(p==0) p=func_8012C9AC(a,3,0,1,2,-1); else a->x9C=p->nx; p->nx=a->x1880; a->x1880=p; setupVoiceViews(p,b,c); p->x14=c; } }
