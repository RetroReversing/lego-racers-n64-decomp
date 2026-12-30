typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct Q { s32 a; s32 b; s32 c; s32 d; } Q;
typedef struct E { s32 a; u8 _p0[8]; } E;
typedef struct B { u8 _p0[4]; E *x4; u8 _p1[28]; V x24; Q x30; s32 x40; s32 x44; } B;
typedef struct A { V x0; Q xC; s32 x1C; f32 x20; f32 x24; B *x28; u8 _p0[4]; f32 x30; s32 x34; s32 x38; V x3C; V x48; Q x54; u8 _p1[16]; s32 x74; } A;
s32 keyframeCurveType(E*); f32 keyframeValueA(E*); f32 keyframeValueB(E*); void keyframePosition(E*,V*);
static __inline__ void add(V*d,V*a,V*b){ d->x=a->x+b->x; d->y=a->y+b->y; d->z=a->z+b->z; }
void func_80130F74(A*a,B*b){ V v; E*e; a->x28=b; a->x3C=b->x24; a->x0=a->x3C; a->x54=a->x28->x30; a->xC=a->x54; a->x74=a->x28->x40; a->x30=(f32)a->x74; a->x34=a->x28->x44; a->x38=a->x34+1; e=&a->x28->x4[a->x34]; a->x1C=keyframeCurveType(e); a->x20=keyframeValueA(e); a->x24=keyframeValueB(e); keyframePosition(&a->x28->x4[a->x38],&v); add(&a->x48,&a->x3C,&v); }
