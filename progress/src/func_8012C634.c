typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct N { u8 _p0[12]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[188]; M m; } P;
typedef struct A { u8 _p0[92]; P *x5C; u8 _p1[56]; N *x98; u8 _p2[6112]; s32 x187C; N *x1880; } A;
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); void setupChaseCameras(N*,s32,s32,s32,s32); s32 findNameTableEntry(M*,char*); extern char D_800CEE38[],D_800CEE40[],D_800CEE48[],D_800CEE50[],D_800CEE58[],D_800CEE60[],D_800CEE68[],D_800CEE70[];
static __inline__ s32 fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
void func_8012C634(A*a,s32 b,s32 c){ N*p; s32 q,r; if((u32)(25-a->x187C)<2) return; p=a->x98; if(p==0) p=func_8012C9AC(a,2,0,1,2,3); else a->x98=p->nx; p->nx=a->x1880; a->x1880=p; switch((u32)c){ case 0: q=fnd(D_800CEE38,&a->x5C->m); r=fnd(D_800CEE40,&a->x5C->m); break; case 1: q=fnd(D_800CEE48,&a->x5C->m); r=fnd(D_800CEE50,&a->x5C->m); break; case 2: q=fnd(D_800CEE58,&a->x5C->m); r=fnd(D_800CEE60,&a->x5C->m); break; case 3: q=fnd(D_800CEE68,&a->x5C->m); r=fnd(D_800CEE70,&a->x5C->m); break; default: q=0; r=0; break; } setupChaseCameras(p,b,c,q,r); p->x14=c; }

