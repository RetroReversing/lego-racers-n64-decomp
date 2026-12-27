typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct R { u8 _p0[40]; VE *vt; } R;
typedef struct E { s32 a; u8 _p0[100]; } E;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[188]; M m; } P;
typedef struct A { u8 _p0[44]; E *x2C; u8 _p1[8]; u32 x38; s32 x3C; u8 _p2[28]; P *x5C; u8 _p3[6416]; s32 x1970; s32 x1974; } A;
extern char D_800CECDC[],D_800CED80[],D_800CED84[]; extern s32 D_801324B0; void fatalError(char*,s32,s32,s32); s32 readArrayCount(R*),readInt(R*); f32 readFloat(R*); void pushMemRegion(s32),popMemRegion(void); void*allocMemBlock(u32); void func_801227D0(E*),func_80122CA0(E*,A*,s32,V*,s32,s32),func_80122874(E*); s32 findNameTableEntry(M*,char*);
static __inline__ s32 fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
static __inline__ s32 nx(R*r){ return ((VEi*)r->vt)[20].f((char*)r+r->vt[20].d); }
static __inline__ void ex(R*r,s32 t){ s32 v=nx(r); s32 k=t; if(v!=k) VC(r,19),k); } static __inline__ s32 n2(R*r){ s32 t=nx(r); return t; } static __inline__ s32 rI(R*r){ s32 k=readInt(r); return k; } static __inline__ void rv(R*r,V*v){ v->x=readFloat(r); v->y=readFloat(r); v->z=readFloat(r); } static __inline__ void rf(R*r,f32*f){ *f=readFloat(r); } static __inline__ f32 r2(R*r){ f32 f=readFloat(r); return f; } static __inline__ void er(R*r,s32 k){ VC(r,19),k); }
void func_8012969C(A*a,R*r,s32 c){ a->x38=readArrayCount(r); if(a->x38){ u32 i; pushMemRegion(D_801324B0); { E*tb; { s32 n=a->x38; s32*el=(s32*)((char*)allocMemBlock(n*sizeof(E)+8)+8); E*b_,*e; s32 k; el[-2]=n; b_=(E*)el; e=b_; k=n-1; if(k>=0) do{ func_801227D0(e); k--; e++; }while(k!=-1); tb=b_; } a->x2C=tb; } popMemRegion(); if(a->x2C==0) fatalError(D_800CECDC,0,0,0); a->x1970=fnd(D_800CED80,&a->x5C->m); a->x1974=fnd(D_800CED84,&a->x5C->m); i=0; while(1){ V v; u32 t; if(!(i<a->x38)) break; if(nx(r)!=0x2F) VC(r,19),0x13); ex(r,5); v.x=0; v.y=0; v.z=0; while(1){ t=nx(r); if(t==6) break; switch(t){ case 0x28: v.x=readFloat(r); v.y=readFloat(r); v.z=readFloat(r); break; case 0x30: t=n2(r); case 0x31: t=rI(r); break; default: VC(r,19),0); break; } } if(c) v.y=-v.y; func_80122CA0(&a->x2C[i],a,a->x3C,&v,a->x1970,a->x1974); func_80122874(&a->x2C[i]); i++; } ex(r,6); } }

