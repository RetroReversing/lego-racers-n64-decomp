typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct R { u8 _p0[40]; VE *vt; } R;
extern char D_800CECDC[],D_800CECE0[]; extern VE D_800CEE90[]; void *allocInMemRegion(s32); R*initDerivedObject(void*); void *initBaseObject(void*); void fatalError(char*,s32,s32,s32); void setExtension(R*,char*); void loadPartList(void*,R*,s32),loadBoundArray(void*,R*,s32);
void func_80128F00(void*a,s32 b,s32 c,s32 d){ R*r; s32 t; if(c){ r=initDerivedObject(allocInMemRegion(0x654)); if(r==0) fatalError(D_800CECDC,0,0,0); setExtension(r,D_800CECE0); } else { r=allocInMemRegion(0x658); initBaseObject(r); r->vt=D_800CEE90; if(r==0) fatalError(D_800CECDC,0,0,0); } VC(r,17),b); while(1){ t=((VEi*)r->vt)[20].f((char*)r+r->vt[20].d); if(t==0) break; switch(t){ case 0x27: loadPartList(a,r,d); break; case 0x2F: loadBoundArray(a,r,d); break; } } VC(r,9)); if(r) VC(r,7),3); }
