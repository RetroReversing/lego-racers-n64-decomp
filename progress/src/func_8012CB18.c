typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct N { u8 _p0[4]; s32 x4; u8 _p1[584]; u32 x250; u8 _p2[48]; struct N *x284; } N;
static __inline__ s32 is(N*p,s32 st,u32 mn){ return st==p->x4&&p->x250<mn; }
N*func_8012CB18(s32 z,N**l){ N*bp=0; u32 mn=-1; N*b=0; s32 st=3; u32 i=0; while(1){ N*pv; N*p; if(!(i<3)) break; pv=0; p=*l; while(1){ if(p==0) break; if(is(p,st,mn)){ mn=p->x250; b=p; bp=pv; } pv=p; p=p->x284; } if(b) break; st=2; i++; } if(b==0){ b=*l; bp=0; } if(bp==0) *l=b->x284; else bp->x284=b->x284; b->x284=0; return b; }
