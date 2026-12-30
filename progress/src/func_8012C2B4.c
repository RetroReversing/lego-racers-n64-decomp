typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct N { u8 _p0[12]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[188]; M m; } P;
typedef struct A { u8 _p0[92]; P *x5C; u8 _p1[24]; N *x78; u8 _p2[6148]; N *x1880; u8 _p3[276]; s32 x1998; } A;
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); void initSoundPaths(N*,s32,s32,s32,s32); s32 findNameTableEntry(M*,char*); extern char D_800CEE00[],D_800CEE08[],D_800CEE10[];
static __inline__ s32 fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
void func_8012C2B4(A*a,s32 b,s32 c){ N*p=a->x78; s32 q,r; if(p==0) p=func_8012C9AC(a,4,c,-1,-1,-1); else a->x78=p->nx; p->nx=a->x1880; a->x1880=p; q=fnd(D_800CEE00,&a->x5C->m); r=fnd(D_800CEE08,&a->x5C->m); initSoundPaths(p,b,q,r,fnd(D_800CEE10,&a->x5C->m)); p->x14=c; }
