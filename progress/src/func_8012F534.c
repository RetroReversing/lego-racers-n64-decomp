typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[300]; VE *vt; } B;
typedef struct A { u8 _p0[4]; s32 x4; u32 x8; u8 _p1[24]; O *x24; O *x28; } A;
void func_8012F534(A*a,B*b){ if(a->x4!=6){ if(a->x4==2){ if(a->x8>=0x33) VC(b,46),0,1); else VC(b,46),255,1); } else if(a->x4==4){ s32 t=a->x8-350; if(t<0) t=0; VC(b,46),(s32)((f32)t/350.0f*191.0f),1); } VC(a->x28,8),b); VC(a->x24,8),b); if(a->x4==2||a->x4==4) VC(b,47)); } }
