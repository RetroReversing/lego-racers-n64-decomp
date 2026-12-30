typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[92]; O *x5C; u8 _p1[924]; s32 x3FC; V x400; u8 _p2[2296]; s32 xD04; } B;
typedef struct C1 { u8 _p0[88]; s32 x58; } C1;
typedef struct E { u8 _p0[360]; V x168; } E;
typedef struct A { VE *vt; s32 x4; u32 x8; u8 _p0[8]; s32 x14; B *x18; C1 *x1C; O *x20; O *x24; O *x28; s32 x2C; E **x30; } A;
void tickSeekerTimer(A*,s32); E**spawnNamedEffect(s32,char*,s32,s32,s32); void setEffectPosition(E*,V*),storeScaledVecAt150(E*,V*); s32 func_800FFB7C(void*); extern char D_800CF134[];
static __inline__ void up(O*o,s32 b){ VC(o,4),b); }
static __inline__ void scv(V*v,f32 k){ v->x*=k; v->y*=k; v->z*=k; }
static __inline__ void se(E**h,V*p){ if(*h) setEffectPosition(*h,p); }
static __inline__ void sv(E**h,V*p){ if(*h) storeScaledVecAt150(*h,p); }
static __inline__ void gm(O*o,V*p){ VC(o,18),p); }
void func_8012F068(A*a,s32 b){ s32 f; if(a->x4==6) return; tickSeekerTimer(a,b); up(a->x20,b); up(a->x24,b); up(a->x28,b); if(a->x14==2&&a->x4==3&&a->x30==0&&a->x8<800&&!(a->x1C->x58&2)) a->x30=spawnNamedEffect(a->x2C,D_800CF134,0,0,0); if(a->x30){ O*o=a->x18->x5C; V u,q,p; p.x=-2.0f; p.y=0; p.z=3.0f; VC(o,12),&p,&q); if(*a->x30) gm(o,&(*a->x30)->x168); se(a->x30,&q); u=a->x18->x400; scv(&u,0.7f); sv(a->x30,&u); } f=0; if((a->x18->xD04&8)&&a->x4==3&&a->x8<4500) f=func_800FFB7C(&a->x18->x3FC)==0; if(f) VC(a,6)); }

