typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct C { u8 _p0[36]; VEi *vt; u8 _p1[80]; s32 x78[3]; f32 x84[3]; u8 _p2[24]; s32 xA8[3]; } C;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[28]; s32 x28; u8 _p2[12]; s32 x38; s32 x3C; s32 x40; s32 x44; } A;
s32 allocPathEntry(s32); void setViewParams(s32,s32,s32,s32,f32),insertNearestEntry(s32,s32,s32,s32,f32); f32 getYawRate(C*),getPitchRate(C*),getScaledFieldAt64(C*),getScaledStateValue(C*); void setPathEntryScaled(s32,f32),setVoiceVolumeShort(s32,f32),setVoiceVolumeLeft(s32,f32),setVoiceVolumeRight(s32,f32);
#define CVW(q,c) { s32 k=c->x78[0]; s32 t=VC(c,23),0); s32 y=c->xA8[0]; f32 z=c->x84[0]; setViewParams(q,k,t,y,z); } i=1; while(1){ s32 k; if(!(i<3)) break; k=c->x78[i]; if(k){ s32 t=VC(c,23),i); s32 y=c->xA8[i]; f32 z=c->x84[i]; insertNearestEntry(q,k,t,y,z); } i++; }
#define CR(q,c) setPathEntryScaled(q,getYawRate(c)); setVoiceVolumeShort(q,getPitchRate(c)); setVoiceVolumeLeft(q,getScaledFieldAt64(c)); setVoiceVolumeRight(q,getScaledStateValue(c));
/* Allocates three sound path entries for the owner and fills each one's view and volume from its control block; fails with state 6 if any allocation fails. */ void initSoundPaths(A*a,s32 b,C*c,C*d,C*e){ u32 i; if((a->x3C=allocPathEntry(a->x38))==0||(a->x40=allocPathEntry(a->x38))==0||(a->x44=allocPathEntry(a->x38))==0){ a->x4=6; return; } a->x4=2; a->x28=b; a->x8=20000; CVW(a->x3C,c) CVW(a->x40,d) CR(a->x40,d) CVW(a->x44,e) CR(a->x44,e) }

