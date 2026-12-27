typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct N { u8 _p0[12]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[176]; M m; } P;
typedef struct A { u8 _p0[92]; P *x5C; u8 _p1[64]; N *xA0; u8 _p2[6108]; N *x1880; u8 _p3[276]; s32 x1998; } A;
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); void func_8012FB00(N*,s32,s32,s32); s32 findNameTableEntry(M*,char*); extern char D_800CEE78[];
static __inline__ s32 fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
void func_8012C8F0(A*a,s32 b,s32 c){ N*p=a->xA0; s32 r; if(p==0) p=func_8012C9AC(a,3,c,-1,-1,-1); else a->xA0=p->nx; p->nx=a->x1880; a->x1880=p; func_8012FB00(p,b,fnd(D_800CEE78,&a->x5C->m),a->x1998); p->x14=c; }
