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
/* Parses a point list from a data reader: allocates one entry per point, then reads each point's vector and optional id, mirroring y when asked. */
void parsePointList(A*list, s32 arg, s32 useExtension, s32 mirrorY){ R*reader; if(useExtension){ reader=initDerivedObject(allocInMemRegion(0x654)); if(reader==0) fatalError(D_800CEFA0,0,0,0); setExtension(reader,D_800CEFA4); } else { R*base=allocInMemRegion(0x658); initBaseObject(base); base->vt=D_800CEFB0; reader=base; if(reader==0) fatalError(D_800CEFA0,0,0,0); } VC(reader,17),arg); expectToken(reader,0x27); list->x4=readArrayCount(reader); if(list->x4){ u32 i; pushMemRegion(D_801324C0); { E*tb; { s32 n=list->x4; s32*el=(s32*)((char*)allocMemBlock(n*sizeof(E)+8)+8); E*b_,*e; s32 k; el[-2]=n; b_=(E*)el; e=b_; k=n-1; if(k>=0) do{ func_8012D800(e); k--; e++; }while(k!=-1); tb=b_; } list->x0=tb; } popMemRegion(); if(list->x0==0) fatalError(D_800CEFA0,0,0,0); i=0; while(1){ V point; s32 id,token; if(!(i<list->x4)) break; expectToken(reader,0x27); expectToken(reader,5); id=-1; point.x=0; point.y=0; point.z=0; while(1){ token=nx(reader); if(token==6) break; switch(token){ case 0x28: point.x=readFloat(reader); point.y=readFloat(reader); point.z=readFloat(reader); if(mirrorY) point.y=-point.y; break; case 0x29: id=readInt(reader); break; default: VC(reader,19),0); break; } } func_8012D85C(&list->x0[i],&point,id); i++; } expectToken(reader,6); } VC(reader,9)); if(reader) VC(reader,7),3); }
