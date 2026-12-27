typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; f32 m[9]; } O;
typedef struct D { u8 _p0[308]; f32 x134; } D;
typedef struct B { u8 _p0[92]; O *x5C; u8 _p1[3236]; u32 xD04; s32 xD08; u8 _p2[160]; D *xDAC; } B;
typedef struct C { u8 _p0[120]; s32 x78[3]; s32 x84[3]; } C;
typedef struct P { V p; V q; } P;
typedef struct Q { u8 _p0[40]; f32 m[9]; } Q;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[12]; Q x18; u8 _p2[68]; B *xA8; s32 xAC; f32 xB0; u8 _p3[12]; V xC0; V xCC; s32 xD8; u8 _p4[4]; s32 xE0; } A;
void func_8012CF88(s32,B*); void initViewState(Q*,s32,s32),insertTopThreeEntry(Q*,s32,s32); f32 getYawRate(C*),getPitchRate(C*),getScaledFieldAt64(C*),getScaledStateValue(C*); void setPathEntryScaled(Q*,f32),setVoiceVolumeShort(Q*,f32),setVoiceVolumeLeft(Q*,f32),setVoiceVolumeRight(Q*,f32); void setObjectPosition(Q*,V*);
static __inline__ s32 hf(B*b,u32 m){ return (b->xD04&m)!=0; }
static __inline__ s32 bz(B*b){ s32 r=0; if(b->xD04&0x10) goto y; if(!(b->xD04&0x200000)) goto n; y: r=1; n: return r; }
static __inline__ void sf(B*b){ b->xD04|=0x200000; }
static __inline__ void sm(Q*q,O*m){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; }
void func_8012FB00(A*a,B*b,C*c,P*d){ if(bz(b)) a->x4=6; else { V v; u32 i; O*o; Q*q; func_8012CF88(a->xAC,b); a->xA8=b; a->xE0=b->xD08==2; sf(a->xA8); initViewState(&a->x18,c->x78[0],c->x84[0]); i=1; while(1){ if(!(i<3)) break; if(c->x78[i]) insertTopThreeEntry(&a->x18,c->x78[i],c->x84[i]); i++; } {f32 f=getYawRate(c); q=&a->x18; setPathEntryScaled(q,f);} setVoiceVolumeShort(q,getPitchRate(c)); setVoiceVolumeLeft(q,getScaledFieldAt64(c)); setVoiceVolumeRight(q,getScaledStateValue(c)); o=b->x5C; VC(o,2),&v); v.z+=6.0f; setObjectPosition(q,&v); v.z-=6.0f; sm(q,o); if(a->xA8->xDAC) a->xA8->xDAC->x134=a->xB0+30.0f; if(d){ a->x8=0; a->xC0=d->p; a->xCC=d->q; a->xD8=1; } else { a->x8=500; a->xD8=0; } a->x4=2; } }


