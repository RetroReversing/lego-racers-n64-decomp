typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[92]; O *x5C; } B;
typedef struct C1 { u8 _p0[88]; s32 x58; } C1;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; s32 x14; B *x18; C1 *x1C; s32 x20; s32 x24; s32 x28; } A;
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void snapToPathStart(s32,s32); void playCarIdleSoundIfReady(B*,s32); void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32);
void func_8012F67C(A*a){ V v; switch(a->x4){ case 2: snapToPathStart(a->x20,1); snapToPathStart(a->x24,1); snapToPathStart(a->x28,1); switch((u32)a->x14){ case 1: a->x8=1500; break; case 0: a->x8=1000; break; case 2: a->x8=5000; break; } playCarIdleSoundIfReady(a->x18,1); a->x4=3; break; case 3: if(a->x14==2&&(a->x1C->x58&2)){ a->x8=5000; a->x4=3; } else { snapToPathStart(a->x20,2); snapToPathStart(a->x24,2); snapToPathStart(a->x28,2); a->x8=700; a->x4=4; } break; case 4: gp(a->x18->x5C,&v); if(a->x14==2) sendCarEventAt(a->x10,0x4B,&v,30.0f,300.0f,(f32)a->x14*0.2f+0.6f,1.0f); else sendCarEventAt(a->x10,0x28,&v,30.0f,300.0f,(f32)a->x14*0.2f+0.6f,1.0f); a->x4=6; break; } }

