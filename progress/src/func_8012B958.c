typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct E { VE *vt; u8 _p0[100]; } E;
typedef struct L { u8 _p0[644]; struct L *nx; } L;
typedef struct M { VE *vt; s32 x4; u8 _p0[4]; struct M *nx; u8 _p1[4]; s32 x14; } M;
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[32]; E *x28; E *x2C; u8 _p2[4]; u32 x34; u32 x38; u8 _p3[6212]; M *x1880; u8 _p4[56]; s32 x18BC; u8 _p5[124]; L *x193C; L *x1940; } A;
void noOpCallback19(L*,s32); void func_80120354(void*,s32);
static __inline__ void ca(E*e,s32 b){ e->vt[5].f((char*)e+e->vt[5].d,b); }
static __inline__ s32 is3(M*m){ return ((VEi*)m->vt)[7].f((char*)m+m->vt[7].d)==3 && m->x14==3; }
void func_8012B958(A*a,u32 b){ u32 i; L*l; M*m; if(b==0){ for(i=0;i<a->x34;i++) ca((E*)(i*sizeof(E)+(u32)a->x28),a->x4); for(i=0;i<a->x38;i++) ca((E*)(i*sizeof(E)+(u32)a->x2C),a->x4); } m=a->x1880; while(1){ if(m==0) break; if(b==0||is3(m)) VC(m,4),a->x4); m=m->nx; } if(b==0){ l=a->x193C; while(1){ if(l==0) break; noOpCallback19(l,a->x4); l=l->nx; } l=a->x1940; while(1){ if(l==0) break; noOpCallback19(l,a->x4); l=l->nx; } } func_80120354(&a->x18BC,a->x4); }
