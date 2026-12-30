typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[92]; O *x5C; u8 _p1[924]; s32 x3FC; } B;
typedef struct A { u8 _p0[16]; s32 x10; s32 x14; B *x18; } A;
GP
void func_800FE7C4(void*,f32,s32); void func_8010D464(B*,s32); void armSeekerBody(B*);
void func_8012EF58(A*a){ V v; s32 k=250; if(a->x14==0) k=125; func_800FE7C4(&a->x18->x3FC,-0.0025f,k); func_8010D464(a->x18,a->x14); gp(a->x18->x5C,&v); sendCarEventAt(a->x10,a->x14+0x24,&v,30.0f,300.0f,1.0f,1.0f); sendCarEventAt(a->x10,0x41,&v,30.0f,300.0f,1.0f,1.0f); if(a->x14==2) armSeekerBody(a->x18); }
