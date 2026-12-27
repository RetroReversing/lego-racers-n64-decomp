typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[8]; VEi *vt; } O;
typedef struct R { u8 _p0[12]; VE *vt; } R;
typedef struct Q { s32 z; u8 _p0[140]; O *o; } Q;
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[288]; Q q; } A;
typedef struct B { u8 _p0[300]; VE *vt; } B;
void func_8012741C(A*a,B*b){ if(a->x4==2) VC(b,35),&a->q); else if(a->x4==3){ V v,e,f; Q*q=&a->q; R*r=(R*)VC(q->o,7),1); v.x=0;v.y=0;v.z=0; VC(r,18),&v); e.x=1.0f;e.y=0;e.z=0;f.x=0;f.y=0;f.z=1.0f; VC(r,11),&e,&f); VC(b,35),q); } }
