typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; f32 m[9]; u8 _p2[12]; f32 x58; } O;
typedef struct O2 { u8 _p0[204]; VE *vt; } O2;
typedef struct B { u8 _p0[92]; O *x5C; u8 _p1[924]; O2 x3FC; u8 _p2[1336]; f32 xA04; u8 _p3[292]; s32 xB2C; u8 _p4[340]; s32 xC84; u8 _p5[124]; s32 xD04; } B;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[32]; V x2C; s32 x38; O *x3C; O *x40; O *x44; u8 _p2[48]; B *x78; B *x7C; u8 x80; } A;
void func_801264D4(A*),func_8011FA58(A*,s32),vec3Normalize(V*,V*),buildRotationFromDirUp(O*,V*,V*),func_8010D2A4(B*),func_8012CF1C(s32,B*),func_8010D4F8(B*);
static __inline__ void st(V*v,f32 x,f32 y,f32 z){ v->x=x; v->y=y; v->z=z; } static __inline__ void sm(O*q,O*m){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; }
static __inline__ void sub(V*d,V*a,V*b){ d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; }
static __inline__ void crs(V*d,V*a,V*b){ d->x=a->y*b->z-a->z*b->y; d->y=a->z*b->x-a->x*b->z; d->z=a->x*b->y-a->y*b->x; }
static __inline__ f32 dist(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return x*x+y*y+z*z; }
static __inline__ void v3(O2*o,V*p,f32 k){ ((void(*)(char*,V*,f32))o->vt[8].f)((char*)o+o->vt[8].d,p,k); }
static __inline__ void up(O*o,s32 b){ VC(o,4),b); }
static __inline__ void sk(O*o,f32 a,f32 b){ o->xC=b; o->x58=a; }
void func_80125C7C(A*a,s32 b){ V d,e,c,z,v,w; f32 f; B*t; if(a->x4==6) return; if(a->x4==2&&a->x8==20000) func_801264D4(a); func_8011FA58(a,b); t=a->x78; if(t==0) t=a->x7C; if(t){ VC(t->x5C,2),&v); VC(a->x3C,2),&w); d.x=w.x-v.x; d.y=w.y-v.y; d.z=w.z-v.z; vec3Normalize(&d,&d); z.x=0; z.y=0; z.z=1.0f; crs(&c,&z,&d); crs(&e,&c,&d); buildRotationFromDirUp(a->x3C,&d,&e); if(a->x78){ if(a->x78->xA04<=0.002f){ a->x80|=1; if(!(a->x78->xD04&8)&&(u32)a->x8>1000) a->x8=1000; func_8010D2A4(a->x78); } if(a->x78->xB2C==0&&(a->x80&1)&&!(a->x80&2)){ s32 n; w.z-=30.0f; d.x=w.x-v.x; d.y=w.y-v.y; d.z=w.z-v.z; vec3Normalize(&d,&d); f=(f32)b; v3(&a->x78->x3FC,&d,f); n=0; if(a->x78->xA04<=0.002f&&dist(&v,&w)<=100.0f) n=1; if(n) a->x80|=2; } if(a->x78->xC84&1){ func_8012CF1C(a->x38,a->x78); func_8010D4F8(a->x78); } } else { w.z-=30.0f; d.x=w.x-v.x; d.y=w.y-v.y; d.z=w.z-v.z; vec3Normalize(&d,&d); f=(f32)b; v3(&a->x7C->x3FC,&d,f); a->x7C=0; } } else { d.x=0; d.y=0; d.z=1.0f; VC(a->x3C,16),&a->x2C,&d); } if(a->x4==4) sk(a->x3C,(f32)a->x8/1000.0f,-1.0f); sm(a->x40,a->x3C); sm(a->x44,a->x3C); up(a->x3C,b); up(a->x40,b); up(a->x44,b); }

