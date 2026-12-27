typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct C { u8 _p0[36]; VEi *vt; u8 _p1[80]; s32 x78[3]; f32 x84[3]; u8 _p2[24]; s32 xA8[3]; u8 _p3[4]; f32 xB8; } C;
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[60]; V p; u8 _p2[4]; s32 x5C; u8 _p3[88]; f32 xB8; } O;
typedef struct B { u8 _p0[92]; O *x5C; u8 _p1[3236]; s32 xD04; } B;
typedef struct Q { u8 _p0[44]; f32 x2C; f32 x30; VE *vt; } Q;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; s32 x14; O *x18; O *x1C; B *x20; s32 x24; Q *x28; } A;
O*func_8012D3EC(s32); void func_8012CEC0(s32,B*),func_8010D54C(B*,s32),func_8010D9E8(B*),snapToPathStart(O*,s32); Q*func_8011953C(s32,s32); void setViewParams(O*,s32,s32,s32,f32),insertNearestEntry(O*,s32,s32,s32,f32); f32 getYawRate(C*),getPitchRate(C*),getScaledFieldAt64(C*),getScaledStateValue(C*); void setPathEntryScaled(O*,f32),setVoiceVolumeShort(O*,f32),setVoiceVolumeLeft(O*,f32),setVoiceVolumeRight(O*,f32);
static __inline__ void cp(O*q,O*m,f32 k){ q->p=m->p; q->xC=k; }
static __inline__ void of(O*o){ o->x5C|=0x10000; }
static __inline__ void sr(Q*q,f32 a,f32 b){ q->x2C=a; q->x30=b; }
#define CVW(q,c) { s32 k=c->x78[0]; s32 t=VC(c,23),0); s32 y=c->xA8[0]; f32 z=c->x84[0]; setViewParams(q,k,t,y,z); } i=1; while(1){ s32 k; if(!(i<3)) break; k=c->x78[i]; if(k){ s32 t=VC(c,23),i); s32 y=c->xA8[i]; f32 z=c->x84[i]; insertNearestEntry(q,k,t,y,z); } i++; }
#define CR(q,c) setPathEntryScaled(q,getYawRate(c)); setVoiceVolumeShort(q,getPitchRate(c)); setVoiceVolumeLeft(q,getScaledFieldAt64(c)); setVoiceVolumeRight(q,getScaledStateValue(c));
void func_8012DFD0(A*a,B*b,s32 c,C*q,C*r){ u32 i=0x4C; if((a->x18=func_8012D3EC(a->x24))==0||(a->x1C=func_8012D3EC(a->x24))==0){ a->x4=6; return; } a->x20=b; if(b->xD04&1) func_8012CEC0(a->x24,b); switch((u32)c){ case 0: a->x8=4000; break; case 1: a->x8=6000; i=0x35; break; case 2: a->x8=8000; i=0x4D; break; case 3: a->x8=10000; i=0x4E; break; } a->x28=func_8011953C(a->x10,i); if(a->x28){ VC(a->x28,2),1); sr(a->x28,900.0f,90000.0f); } a->x4=3; func_8010D54C(a->x20,c); if(a->x20->xD04&0x800) func_8010D9E8(a->x20); a->x14=c; CVW(a->x18,q) snapToPathStart(a->x18,0); of(a->x18); { f32 z=q->xB8; a->x18->xB8=z; } CR(a->x18,q) { O*m=a->x20->x5C; cp(a->x18,m,-1.0f); } CVW(a->x1C,r) snapToPathStart(a->x1C,0); of(a->x1C); { f32 z=r->xB8; a->x1C->xB8=z; } CR(a->x1C,r) cp(a->x1C,a->x18,-1.0f); }

