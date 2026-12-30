typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct E { VE *vt; u8 _p0[100]; } E;
typedef struct L { u8 _p0[644]; struct L *nx; } L;
typedef struct M { u8 _p0[4]; s32 x4; u8 _p1[4]; struct M *nx; } M;
typedef struct A { u8 _p0[40]; E *x28; E *x2C; u8 _p1[4]; u32 x34; u32 x38; u8 _p2[6212]; M *x1880; u8 _p3[56]; s32 x18BC; u8 _p4[124]; L *x193C; L *x1940; } A;
void endTween(L*); void func_801203A8(void*); void updateSceneState(A*,s32);
void func_8012D5A0(A*a){ u32 i; L*l; M*m; for(i=0;i<a->x34;i++) VC(&a->x28[i],4)); for(i=0;i<a->x38;i++) VC(&a->x2C[i],4)); l=a->x193C; while(1){ if(l==0) break; endTween(l); l=l->nx; } l=a->x1940; while(1){ if(l==0) break; endTween(l); l=l->nx; } func_801203A8(&a->x18BC); m=a->x1880; while(1){ if(m==0) break; m->x4=6; m=m->nx; } updateSceneState(a,0); }
