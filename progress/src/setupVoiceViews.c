typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct C { u8 _p0[36]; VEi *vt; u8 _p1[80]; s32 x78[3]; f32 x84[3]; u8 _p2[24]; s32 xA8[3]; } C;
typedef struct O { u8 _p0[92]; s32 x5C; } O;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[188]; M m; } P;
typedef struct W { u8 _p0[92]; P *x5C; } W;
typedef struct B { u8 _p0[3204]; s32 xC84; u8 _p1[124]; s32 xD04; } B;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[8]; s32 x14; B *x18; W *x1C; O *x20; O *x24; O *x28; } A;
O*allocPathEntry(W*); void releaseSeekersForTarget(W*,B*),disarmSeekerBody(B*),func_8010D2E8(B*),func_8012F2B4(A*),func_8012EF58(A*),snapToPathStart(O*,s32); void setViewParams(O*,s32,s32,s32,f32),insertNearestEntry(O*,s32,s32,s32,f32); f32 getYawRate(C*),getPitchRate(C*),getScaledFieldAt64(C*),getScaledStateValue(C*); void setPathEntryScaled(O*,f32),setVoiceVolumeShort(O*,f32),setVoiceVolumeLeft(O*,f32),setVoiceVolumeRight(O*,f32); C*findNameTableEntry(M*,char*); extern char D_800CF0E0[],D_800CF0E8[],D_800CF0F0[],D_800CF0F8[],D_800CF100[],D_800CF108[],D_800CF110[],D_800CF118[],D_800CF120[];
static __inline__ C* fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
static __inline__ void of(O*o){ o->x5C|=0x10000; }
#define CVW(q,c) { s32 k=c->x78[0]; s32 t=VC(c,23),0); s32 y=c->xA8[0]; f32 z=c->x84[0]; setViewParams(q,k,t,y,z); } i=1; while(1){ s32 k; if(!(i<3)) break; k=c->x78[i]; if(k){ s32 t=VC(c,23),i); s32 y=c->xA8[i]; f32 z=c->x84[i]; insertNearestEntry(q,k,t,y,z); } i++; }
#define CR(q,c) setPathEntryScaled(q,getYawRate(c)); setVoiceVolumeShort(q,getPitchRate(c)); setVoiceVolumeLeft(q,getScaledFieldAt64(c)); setVoiceVolumeRight(q,getScaledStateValue(c));
#define FD(s) fnd(s,&a->x1C->x5C->m)
/* Sets up the three voice/view paths for the selected mode (0-2) from the named entries, or marks the state as failed (6) if an entry is missing. */ void setupVoiceViews(A*a,B*b,s32 c){ u32 i; C*q=0,*r=0,*s=0; if((a->x20=allocPathEntry(a->x1C))==0){ a->x4=6; return; } if((a->x24=allocPathEntry(a->x1C))==0){ a->x4=6; return; } if((a->x28=allocPathEntry(a->x1C))==0){ a->x4=6; return; } a->x18=b; if(b->xC84&1){ releaseSeekersForTarget(a->x1C,b); disarmSeekerBody(a->x18); if(a->x18->xD04&8) func_8010D2E8(a->x18); } a->x8=400; a->x14=c; switch((u32)c){ case 0: q=FD(D_800CF0E0); r=FD(D_800CF0E8); s=FD(D_800CF0F0); break; case 1: q=FD(D_800CF0F8); r=FD(D_800CF100); s=FD(D_800CF108); break; case 2: q=FD(D_800CF110); r=FD(D_800CF118); s=FD(D_800CF120); break; } CVW(a->x20,q) CVW(a->x24,r) CR(a->x24,r) CVW(a->x28,s) CR(a->x28,s) func_8012F2B4(a); of(a->x20); snapToPathStart(a->x20,0); of(a->x24); snapToPathStart(a->x24,0); of(a->x28); snapToPathStart(a->x28,0); func_8012EF58(a); a->x4=2; }
