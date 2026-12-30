typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct E { VE *vt; u8 _p0[100]; } E;
typedef struct L { u8 _p0[644]; struct L *nx; } L;
typedef struct M { VE *vt; s32 x4; u8 _p0[4]; struct M *nx; } M;
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[32]; E *x28; E *x2C; u8 _p2[4]; u32 x34; u32 x38; u8 _p3[6212]; M *x1880; u8 _p4[56]; s32 x18BC; u8 _p5[124]; L *x193C; L *x1940; } A;
void updateVoiceState(L*,s32);
static __inline__ void ca(E*e,s32 b){ e->vt[6].f((char*)e+e->vt[6].d,b); }
void func_8012BAF4(A*a){ u32 i; L*l; M*m; for(i=0;i<a->x34;i++) ca((E*)(i*sizeof(E)+(u32)a->x28),a->x4); for(i=0;i<a->x38;i++) ca((E*)(i*sizeof(E)+(u32)a->x2C),a->x4); m=a->x1880; while(1){ if(m==0) break; VC(m,5),a->x4); m=m->nx; } l=a->x193C; while(1){ if(l==0) break; updateVoiceState(l,a->x4); l=l->nx; } l=a->x1940; while(1){ if(l==0) break; updateVoiceState(l,a->x4); l=l->nx; } }
