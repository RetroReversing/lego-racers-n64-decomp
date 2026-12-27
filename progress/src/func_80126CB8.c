typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; V x28; } O;
typedef struct B { u8 _p0[92]; O *x5C; } B;
typedef struct I { u8 _p0[116]; s32 x74; } I;
typedef struct BX { u8 _p0[184]; f32 xB8; u8 _p1[4]; f32 xC0; } BX;
typedef struct A { u8 _p0[28]; I *x1C; s32 x20; B *x24; s32 x28; u8 _p1[4]; BX x30; u8 _p2[52]; s32 x128; u8 _p3[244]; u32 x220; } A;
typedef struct { void*a; s32 b; f32 c; s32 d; s32 e,f,g; f32 h; s32 i; f32 j; } K;
s32 func_80111084(s32,V*,V*,f32,f32,f32),func_8011121C(s32,s32,V*,V*,f32,f32,f32); void func_801031A8(BX*,K*,B*,V*,V*,s32),func_80102DA0(BX*,K*,B*,s32,s32,s32),selectForwardTarget(BX*);
static __inline__ void gd(O*o,V*v){ v->x=o->x28.x; v->y=o->x28.y; v->z=o->x28.z; }
static __inline__ void mu(V*d,V*a,f32 k){ d->x=a->x*k; d->y=a->y*k; d->z=a->z*k; }
static __inline__ void ad(V*d,V*a,V*b){ d->x=a->x+b->x; d->y=a->y+b->y; d->z=a->z+b->z; }
static __inline__ void sb(BX*b){ b->xB8=4.0f; b->xC0=10.0f; }
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void func_80126CB8(A*a){ V p,v,d,z; K k; V t; s32 m; u32 i; gp(a->x24->x5C,&v); gd(a->x24->x5C,&d); m=a->x1C->x74; a->x28=func_80111084(m,&v,&d,100.0f,160000.0f,0.7071f); for(i=0;i<a->x220;i++){ if(!a->x28) break; a->x28=func_8011121C(m,a->x28,&v,&d,100.0f,160000.0f,0.7071f); } k.a=&a->x128; k.b=a->x20; k.c=-32.176f; k.d=a->x1C->x74+0xF0; k.e=0; k.f=0; k.g=0; k.h=170.0f; k.i=5500; k.j=4.0f; if(a->x28==0){ mu(&t,&d,500.0f); ad(&p,&v,&t); z.x=0; z.y=0; z.z=0; p.z+=5.0f; if(a->x220==0){ p.x+=d.y*150.0f; p.y+=-d.x*150.0f; } else if(a->x220==2){ p.x+=-d.y*150.0f; p.y+=d.x*150.0f; } func_801031A8(&a->x30,&k,a->x24,&p,&z,0); } else func_80102DA0(&a->x30,&k,a->x24,a->x28,0,0); sb(&a->x30); selectForwardTarget(&a->x30); }

