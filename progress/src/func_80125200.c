typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct W { V p; u8 _p0[12]; V d; } W;
typedef struct Y { u8 _p0[116]; s32 x74; } Y;
typedef struct I { u8 _p0[24]; s32 x18; } I;
typedef struct A { VE *vt; u8 _p0[24]; Y *x1C; u8 _p1[4]; I *x24; s32 x28; u8 _p2[380]; V pt[4]; u8 _p3[108]; W *x244; } A;
I*findForwardNode(s32,V*,V*,f32,f32,f32); s32 func_801156DC(void*,V*,V*,V*); I*findNextForwardNode(s32,I*,V*,V*,f32,f32,f32);
static __inline__ void az(V*v,f32 k){ v->z+=k; } void func_80125200(A*a){ if(a->x28==0){ V v,w; s32 h; I*it; v=a->x244->p; az(&v,3.0f); h=a->x1C->x74; it=findForwardNode(h,&v,&a->x244->d,9.0f,40000.0f,0.5f); while(1){ if(it==0) break; if(it!=a->x24){ V*pv=&v; u32 i=0; while(1){ if(!(i<4)) break; { V*p=(V*)(i*sizeof(V)+(u32)a); p=((A*)p)->pt; if(func_801156DC(&it->x18,pv,p,&w)){ VC(a,9),it); break; } } pv=&a->pt[i]; i++; } } it=findNextForwardNode(h,it,&v,&a->x244->d,9.0f,40000.0f,0.5f); } } }

