typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; f32 m[9]; V p; } O;
typedef struct X { s32 a; } X;
typedef struct O2 { u8 _p0[4]; V x4; u8 _p1[188]; VE *vt; } O2;
typedef struct CM { u8 _p0[4]; f32 x4; u8 _p1[36]; s32 x2C; } CM;
typedef struct D { u8 _p0[308]; f32 x134; u8 _p1[16]; CM *x148; } D;
typedef struct E { V p; u8 _p0[20]; u8 x20; } E;
typedef struct B { u8 _p0[16]; s32 x10; u8 _p1[4]; X x; u8 _p2[64]; O *x5C; u8 _p3[924]; O2 x3FC; u8 _p4[20]; O x4E0; u8 _p5[1932]; E *xCC4; u8 _p6[60]; u32 xD04; u8 _p7[164]; D *xDAC; } B;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[148]; B *xA8; u8 _p3[4]; f32 xB0; V xB4; u8 _p4[12]; V xCC; s32 xD8; s32 xDC; s32 xE0; } A;
void func_8010D31C(B*),func_80115BE8(X*,f32),func_8011947C(s32,s32),func_801194C0(s32,s32,V*,f32,f32,f32,f32),func_8013083C(A*,O*),func_8011CD30(O2*),func_8010E59C(B*),func_8010D3E0(B*); E*getEntry36ByIndex(s32,s32);
static __inline__ void cf(B*b){ b->xD04&=~0x200000; }
static __inline__ void sh(CM*c,f32 h){ c->x4=h; c->x2C|=2; }
static __inline__ void ud(A*a){ if(a->xA8->xDAC){ sh(a->xA8->xDAC->x148,a->xB0); a->xA8->xDAC->x134=a->xB0; } }
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ void v1(O2*o){ VC(o,18)); }
static __inline__ void v2(O2*o){ VC(o,20)); }
static __inline__ void v3(O2*o,V*p,f32 k){ ((void(*)(char*,V*,f32))o->vt[8].f)((char*)o+o->vt[8].d,p,k); }
static __inline__ void cp(O*q,O*m,f32 k){ q->p=m->p; q->xC=k; }
static __inline__ void cv(V*d,V*a){ d->x=a->x; d->y=a->y; d->z=a->z; }
static __inline__ void sm(O*q,O*m){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; }
static __inline__ void sv(O2*o,V*p){ o->x4.x=p->x; o->x4.y=p->y; o->x4.z=p->z; }
void func_80130404(A*a){ V d,u; switch(a->x4){ case 2: cf(a->xA8); func_8010D31C(a->xA8); func_80115BE8(&a->xA8->x,1.0f); v1(&a->xA8->x3FC); v2(&a->xA8->x3FC); ud(a); gp(a->xA8->x5C,&a->xB4); if(a->xE0==0) func_8011947C(a->x10,0x27); func_801194C0(a->x10,0x41,&a->xB4,200.0f,600.0f,1.0f,1.0f); if(a->xE0==0) a->xDC=1; a->x8=1500; a->x4=3; break; case 3: { O*o; ud(a); o=a->xA8->x5C; func_8013083C(a,o); cp(&a->xA8->x4E0,o,-1.0f); if(a->xD8) d=a->xCC; else if(a->xA8->xCC4){ cv(&d,&getEntry36ByIndex(a->xA8->x10,a->xA8->xCC4->x20)->p); d.x=-d.x; d.y=-d.y; d.z=-d.z; } else { d.x=1.0f; d.y=0; d.z=0; } u.x=0; u.y=0; u.z=1.0f; if(a->xE0==0){ VC(o,16),&d,&u); sm(&a->xA8->x4E0,o); u.x=0; u.y=0; u.z=0; sv(&a->xA8->x3FC,&u); v3(&a->xA8->x3FC,&d,700.0f); func_8011CD30(&a->xA8->x3FC); func_8010E59C(a->xA8); if(a->xE0==0) func_8011947C(a->x10,0x29); } func_8010D3E0(a->xA8); a->x4=6; break; } } }

