typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[92]; O *x5C; } B;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[40]; O *x3C; u8 _p3[56]; B *x78; B *x7C; } A;
GP
void func_8010E164(B*); void playCarIdleSoundIfReady(B*,s32);
static __inline__ f32 dist(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return x*x+y*y+z*z; }
void func_80126360(A*a,B*b){ V v,w; if(a->x4==4) return; if(a->x4==2){ a->x4=3; a->x8=4000; } if(a->x4==3){ VC(a->x3C,2),&v); v.z-=30.0f; gp(b->x5C,&w); if(dist(&v,&w)<=81.0f){ if(a->x78==0){ a->x78=b; func_8010E164(b); a->x7C=0; sendCarEventAt(a->x10,0x23,&v,30.0f,300.0f,1.0f,1.0f); playCarIdleSoundIfReady(b,0); } } else if(a->x7C==0) a->x7C=b; } }

