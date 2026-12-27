typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct L { u8 _p0[644]; struct L *nx; } L;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[176]; M m; } P;
typedef struct A { s32 x0; s32 x4; u8 _p0[84]; P *x5C; u8 _p1[12]; s32 x6C; u8 _p2[4]; u8 *x74; u8 _p3[6340]; s32 x193C; s32 x1940; L *x1944; L *x1948; u8 x194C; u8 x194D; L *x1950; L *x1954; } A;
typedef struct T { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; u8 *g; A *h; s32 i; s32 j; s32 k; s32 l; s32 m; f32 n; f32 o; f32 p; f32 q; s32 r; } T;
s32 findNameTableEntry(M*,char*),findListEntryByName(s32,char*); void initTweenCamera(L*,T*); extern char D_800CED94[],D_800CED9C[],D_800CEDA4[],D_800CEDAC[];
static __inline__ s32 fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
void func_8012A5B8(A*a){ T t; u8 i; t.a=a->x0; t.b=a->x6C; t.c=fnd(D_800CED94,&a->x5C->m); t.d=0; t.i=0; t.e=findListEntryByName(a->x4,D_800CED9C); t.f=findListEntryByName(a->x4,D_800CEDA4); t.g=a->x74+0xF0; t.h=a; t.k=0; t.l=1000; t.m=5000; t.n=1.0f; t.o=15.0f; t.p=15.0f; t.q=5.0f; t.r=2; i=0; while(1){ if(!(i<a->x194C-1)) break; a->x1950[i].nx=&a->x1950[i]+1; t.j=0; initTweenCamera(&a->x1950[i],&t); i++; } a->x1950[a->x194C-1].nx=0; t.j=0; initTweenCamera(&a->x1950[a->x194C-1],&t); a->x193C=0; a->x1944=a->x1950; t.r=2; t.k=0; t.q=10.0f; t.c=fnd(D_800CEDAC,&a->x5C->m); t.e=0; t.o=5.0f; t.p=5.0f; i=0; while(1){ if(!(i<a->x194D-1)) break; a->x1954[i].nx=&a->x1954[i]+1; t.j=0; initTweenCamera(&a->x1954[i],&t); i++; } a->x1954[a->x194D-1].nx=0; t.j=0; initTweenCamera(&a->x1954[a->x194D-1],&t); a->x1940=0; a->x1948=a->x1954; }

