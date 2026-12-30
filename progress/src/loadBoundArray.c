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
extern char D_800CECDC[],D_800CED80[],D_800CED84[]; extern s32 D_801324B0; void fatalError(char*,s32,s32,s32); s32 readArrayCount(R*),readInt(R*); f32 readFloat(R*); void pushMemRegion(s32),popMemRegion(void); void*allocMemBlock(u32); void initBoundElement(E*),setupBoundElement(E*,A*,s32,V*,s32,s32),resetBoundState(E*); s32 findNameTableEntry(M*,char*);
static __inline__ s32 fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
static __inline__ s32 nx(R*r){ return ((VEi*)r->vt)[20].f((char*)r+r->vt[20].d); }
static __inline__ void ex(R*r,s32 t){ s32 v=nx(r); s32 k=t; if(v!=k) VC(r,19),k); } static __inline__ s32 n2(R*r){ s32 t=nx(r); return t; } static __inline__ s32 rI(R*r){ s32 k=readInt(r); return k; } static __inline__ void rv(R*r,V*v){ v->x=readFloat(r); v->y=readFloat(r); v->z=readFloat(r); } static __inline__ void rf(R*r,f32*f){ *f=readFloat(r); } static __inline__ f32 r2(R*r){ f32 f=readFloat(r); return f; } static __inline__ void er(R*r,s32 k){ VC(r,19),k); }
/* Reads one bound-array block: allocates a bound per entry, links the two named effects, then fills each bound's center and radius from the stream, mirroring Y when asked. */
void loadBoundArray(A*owner,R*reader,s32 mirrorY){ owner->x38=readArrayCount(reader); if(owner->x38){ u32 index; pushMemRegion(D_801324B0); { E*bounds; { s32 count=owner->x38; s32*elems=(s32*)((char*)allocMemBlock(count*sizeof(E)+8)+8); E*base,*cur; s32 left; elems[-2]=count; base=(E*)elems; cur=base; left=count-1; if(left>=0) do{ initBoundElement(cur); left--; cur++; }while(left!=-1); bounds=base; } owner->x2C=bounds; } popMemRegion(); if(owner->x2C==0) fatalError(D_800CECDC,0,0,0); owner->x1970=fnd(D_800CED80,&owner->x5C->m); owner->x1974=fnd(D_800CED84,&owner->x5C->m); index=0; while(1){ V pos; u32 tag; if(!(index<owner->x38)) break; if(nx(reader)!=0x2F) VC(reader,19),0x13); ex(reader,5); pos.x=0; pos.y=0; pos.z=0; while(1){ tag=nx(reader); if(tag==6) break; switch(tag){ case 0x28: pos.x=readFloat(reader); pos.y=readFloat(reader); pos.z=readFloat(reader); break; case 0x30: tag=n2(reader); case 0x31: tag=rI(reader); break; default: VC(reader,19),0); break; } } if(mirrorY) pos.y=-pos.y; setupBoundElement(&owner->x2C[index],owner,owner->x3C,&pos,owner->x1970,owner->x1974); resetBoundState(&owner->x2C[index]); index++; } ex(reader,6); } }
