typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct R { u8 _p0[12]; VE *vt; } R;
typedef struct W { u8 _p0[8]; VE *vt; } W;
typedef struct Y { u8 _p0[52]; f32 x34; } Y;
typedef struct Q { u8 _p0[88]; f32 x58; s32 x5C; u8 _p1[24]; Y *x78; u8 _p2[20]; W *x90; } Q;
typedef struct I { u8 _p0[4]; s32 x4; u8 _p1[60]; s32 x44; } I;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[16]; I *x1C; u8 _p2[16]; s32 x30; u8 _p3[244]; Q x128; u8 _p4[96]; s32 x21C; } A;
typedef struct { s32 a,b,c,d,e; f32 f; s32 g; } K;
void blendAnimChannel(Q*,s32),transformVec3ByMatrix(Q*,V*,V*),multiplyVector3ByMatrix(Q*,V*,V*),setObjectPosition(Q*,V*),buildLookMatrix(Q*,V*,V*),updateSlotBoundSphere(Q*,s32),func_80126CB8(A*),copyPhysicsParams(s32,char*),resetChildPartSlot(s32,s32,s32),func_80103B9C(void*),markCheckpointTarget(s32,s32); s32 acquireFreeSlot(s32,K*),findListEntryByName(s32,char*); extern char D_801324A8[],D_801324A0[];
static __inline__ void sc(V*v,f32 k){ v->x*=k; v->y*=k; v->z*=k; }
static __inline__ void sc2(V*v,f32 a,f32 k){ k=a*k; v->x*=k; v->y*=k; v->z*=k; } static __inline__ void sc4(V*v,f32 a,f32 k){ a=a*k; v->x*=a; v->y*=a; v->z*=a; } static __inline__ f32 gg(Q*o){ return o->x78->x34; } static __inline__ void sc3(Q*o,V*v){ f32 k=gg(o); k=o->x58*k; sc(v,k); }
void func_80127510(A*a){ V p,q,r,s,t,u; K k; switch(a->x4){ case 2: { Q*o=&a->x128; R*e; a->x4=3; a->x8=5500; blendAnimChannel(o,0); e=((R*(*)(char*,s32))o->x90->vt[7].f)((char*)o->x90+o->x90->vt[7].d,1); VC(e,17),&p); VC(e,13),&r); VC(e,15),&s); {f32 y=o->x78->x34; sc(&p,o->x58*y);} transformVec3ByMatrix(o,&p,&q); multiplyVector3ByMatrix(o,&r,&t); multiplyVector3ByMatrix(o,&s,&u); setObjectPosition(o,&q); buildLookMatrix(o,&t,&u); updateSlotBoundSphere(o,0); o->x5C&=~0x10000; func_80126CB8(a); k.a=400; k.b=4; k.d=1; k.e=0; k.g=0; k.c=4; k.f=0.1f; a->x21C=acquireFreeSlot(a->x1C->x44,&k); if(a->x21C){ s32 n; copyPhysicsParams(a->x21C,D_801324A8); n=findListEntryByName(a->x1C->x4,D_801324A0); if(n) resetChildPartSlot(a->x21C,a->x1C->x4,n); } break; } case 3: a->x4=6; a->x8=0; func_80103B9C(&a->x30); if(a->x21C){ markCheckpointTarget(a->x1C->x44,a->x21C); a->x21C=0; } break; case 4: a->x4=6; a->x8=0; break; } }


