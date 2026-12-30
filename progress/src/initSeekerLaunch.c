typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; u8 _p2[36]; V p; u8 _p3[4]; s32 x5C; } O;
typedef struct B { u8 _p0[1020]; s32 x3FC; u8 _p1[2244]; V *xCC4; } B;
typedef struct Q { u8 _p0[20]; V x14; V x20; f32 x2C; f32 x30; VE *vt; } Q;
typedef struct R { s32 a; s32 b; s32 c; s32 d; s32 *p; } R;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[4]; u8 *x18; s32 x1C; u8 _p3[8]; B *x28; V x2C; u8 _p4[4]; O *x3C; O *x40; O *x44; s32 x48; u8 _p5[36]; Q *x70; } A;
void func_8012687C(A*,B*,V*,s32); void setBoxCenterThunk(s32*,V*); void setBoundRadius(s32*,f32); void func_800FE7C4(void*,f32,s32); void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); Q*func_8011953C(s32,s32); s32 func_801014F8(void*,A*,R*); void snapToPathStart(O*,s32);
static __inline__ void sp(O*o,V*v){ VC(o,3),v); }
static __inline__ void cp(O*q,O*m,f32 k){ q->p=m->p; q->xC=k; }
static __inline__ void of(O*o){ o->x5C|=0x10000; }
static __inline__ void cv(V*d,V*a){ d->x=a->x; d->y=a->y; d->z=a->z; }
static __inline__ void sr(Q*q,f32 a,f32 b){ q->x2C=a; q->x30=b; }
static __inline__ void st(V*v,f32 x,f32 y,f32 z){ v->x=x; v->y=y; v->z=z; }
static __inline__ void sd(Q*q,V*p){ q->x20.x=p->x; q->x20.y=p->y; q->x20.z=p->z; }
/* Starts a seeker: places its three path markers at the launch point, sets its aim and bounding box, sends the launch event, and starts its tracking request. */
void initSeekerLaunch(A *seeker){ R request; V launchPos, launchDir, zeroVel; s32 *boundBox; V *racerPos; func_8012687C(seeker,seeker->x28,&launchPos,0); launchPos.z+=30.0f; sp(seeker->x3C,&launchPos); launchPos.z-=30.0f; cp(seeker->x40,seeker->x3C,-1.0f); cp(seeker->x44,seeker->x3C,-1.0f); of(seeker->x3C); snapToPathStart(seeker->x3C,0); of(seeker->x40); snapToPathStart(seeker->x40,0); of(seeker->x44); snapToPathStart(seeker->x44,0); racerPos=seeker->x28->xCC4; if(racerPos) cv(&seeker->x2C,racerPos); else { seeker->x2C.x=1.0f; seeker->x2C.y=0; seeker->x2C.z=0; } launchDir.x=0; launchDir.y=0; launchDir.z=1.0f; VC(seeker->x3C,16),&seeker->x2C,&launchDir); boundBox=&seeker->x48; setBoxCenterThunk(boundBox,&launchPos); setBoundRadius(boundBox,10.0f); func_800FE7C4(&seeker->x28->x3FC,0.0015f,150); sendCarEventAt(seeker->x10,0x21,&launchPos,30.0f,300.0f,1.0f,1.0f); seeker->x70=func_8011953C(seeker->x10,0x22); VC(seeker->x70,2),1); sr(seeker->x70,900.0f,90000.0f); seeker->x70->x14=launchPos; zeroVel.x=0; zeroVel.y=0; zeroVel.z=0; sd(seeker->x70,&zeroVel); seeker->x4=2; seeker->x8=20000; request.a=4; request.b=1; request.c=0; request.d=0; request.p=boundBox; seeker->x1C=func_801014F8(seeker->x18+0xF0,seeker,&request); }
