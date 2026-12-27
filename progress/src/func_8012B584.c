typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct N { VE *vt; s32 x4; u8 _p0[4]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct L { u8 _p0[4]; s32 x4; u8 _p1[636]; struct L *nx; } L;
typedef struct A { u8 _p0[96]; s32 x60; u8 _p1[20]; N *x78; N *x7C; N *x80; N *x84; N *x88; N *x8C; N *x90; N *x94; N *x98; N *x9C; N *xA0; u8 _p2[6108]; N *x1880; u8 _p3[56]; s32 x18BC; u8 _p4[124]; L *x193C; L *x1940; L *x1944; L *x1948; u8 _p5[12]; s32 x1958; s32 x195C; s32 x1960; s32 x1964; u8 _p6[52]; f32 x199C; } A;
void func_8012B458(A*,s32),updateTween(L*,s32),func_801202C0(void*,s32),updateSceneObjects(s32,s32),func_8012D04C(A*,s32,s32,s32);
static __inline__ s32 ty(N*p){ return ((VEi*)p->vt)[7].f((char*)p+p->vt[7].d); }
#define PU(h) { p->nx=a->h; a->h=p; }
void func_8012B584(A*a,s32 b){ N*p,*pv,*nx; L*l,*lv,*ln; func_8012B458(a,b); a->x199C+=(f32)b*0.004f; if(a->x199C>6.2831855f) a->x199C-=6.2831855f; p=a->x1880; while(1){ if(p==0) break; VC(p,3),b); p=p->nx; } l=a->x193C; while(1){ if(l==0) break; updateTween(l,b); l=l->nx; } l=a->x1940; while(1){ if(l==0) break; updateTween(l,b); l=l->nx; } func_801202C0(&a->x18BC,b); pv=0; p=a->x1880; while(1){ if(p==0) break; nx=p->nx; if(p->x4==6){ if(pv==0) a->x1880=nx; else pv->nx=nx; VC(p,8)); switch(ty(p)){ case 1: switch((u32)p->x14){ case 0: PU(x88) break; case 1: PU(x8C) break; case 2: PU(x90) break; case 3: PU(x94) break; } break; case 4: switch((u32)p->x14){ case 0: PU(x7C) break; case 1: PU(x80) break; case 2: PU(x78) break; case 3: PU(x84) break; } break; case 2: PU(x98) break; case 3: switch((u32)p->x14){ case 0: case 1: case 2: PU(x9C) break; case 3: PU(xA0) break; } break; } } else pv=p; p=nx; } l=a->x193C; lv=0; while(1){ if(l==0) break; ln=l->nx; if(l->x4==1){ if(lv==0) a->x193C=ln; else lv->nx=ln; l->nx=a->x1944; a->x1944=l; } else lv=l; l=ln; } l=a->x1940; lv=0; while(1){ if(l==0) break; ln=l->nx; if(l->x4==1){ if(lv==0) a->x1940=ln; else lv->nx=ln; l->nx=a->x1948; a->x1948=l; } else lv=l; l=ln; } if(a->x60) updateSceneObjects(a->x60,b); if(a->x1958) func_8012D04C(a,a->x1958,0,3); if(a->x195C) func_8012D04C(a,a->x195C,3,3); if(a->x1960) func_8012D04C(a,a->x1960,1,3); if(a->x1964) func_8012D04C(a,a->x1964,1,4); }

