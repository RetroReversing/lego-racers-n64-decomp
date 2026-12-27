typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct R { u8 _p0[40]; VE *vt; } R;
typedef struct E { s32 a; u8 _p0[16]; } E;
typedef struct A { E *x0; u32 x4; } A;
extern char D_800CEFA0[],D_800CEFA4[]; extern VE D_800CEFB0[]; extern s32 D_801324C0; void *allocInMemRegion(s32); R*initDerivedObject(void*); void *initBaseObject(void*); void fatalError(char*,s32,s32,s32); void setExtension(R*,char*); void expectToken(R*,s32); s32 readArrayCount(R*),readInt(R*); f32 readFloat(R*); void pushMemRegion(s32),popMemRegion(void); void*allocMemBlock(u32); void func_8012D800(E*),func_8012D85C(E*,V*,s32);
static __inline__ s32 nx(R*r){ return ((VEi*)r->vt)[20].f((char*)r+r->vt[20].d); }
void func_8012D8E4(A*a,s32 b,s32 c,s32 d){ R*r; if(c){ r=initDerivedObject(allocInMemRegion(0x654)); if(r==0) fatalError(D_800CEFA0,0,0,0); setExtension(r,D_800CEFA4); } else { R*o=allocInMemRegion(0x658); initBaseObject(o); o->vt=D_800CEFB0; r=o; if(r==0) fatalError(D_800CEFA0,0,0,0); } VC(r,17),b); expectToken(r,0x27); a->x4=readArrayCount(r); if(a->x4){ u32 i; pushMemRegion(D_801324C0); { E*tb; { s32 n=a->x4; s32*el=(s32*)((char*)allocMemBlock(n*sizeof(E)+8)+8); E*b_,*e; s32 k; el[-2]=n; b_=(E*)el; e=b_; k=n-1; if(k>=0) do{ func_8012D800(e); k--; e++; }while(k!=-1); tb=b_; } a->x0=tb; } popMemRegion(); if(a->x0==0) fatalError(D_800CEFA0,0,0,0); i=0; while(1){ V v; s32 k,t; if(!(i<a->x4)) break; expectToken(r,0x27); expectToken(r,5); k=-1; v.x=0; v.y=0; v.z=0; while(1){ t=nx(r); if(t==6) break; switch(t){ case 0x28: v.x=readFloat(r); v.y=readFloat(r); v.z=readFloat(r); if(d) v.y=-v.y; break; case 0x29: k=readInt(r); break; default: VC(r,19),0); break; } } func_8012D85C(&a->x0[i],&v,k); i++; } expectToken(r,6); } VC(r,9)); if(r) VC(r,7),3); }
