typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct Q { u8 _p0[40]; f32 m[9]; } Q;
typedef struct B { u8 _p0[92]; O *x5C; u8 _p1[1240]; Q *x538; u8 _p2[1992]; s32 xD04; u8 _p3[92]; u32 xD64; } B;
typedef struct BX { u8 _p0[40]; V x28; u8 _p1[40]; V x5C; u8 _p2[60]; B *xA4; u8 _p3[40]; V xD0; } BX;
typedef struct I { u8 _p0[116]; s32 x74; } I;
typedef struct A { VE *vt; s32 x4; u8 _p0[8]; s32 x10; u8 _p1[8]; I *x1C; u8 _p2[4]; B *x24; u8 _p3[8]; BX x30; u8 _p4[28]; Q x128; u8 _p5[168]; s32 x21C; } A;
typedef struct { f32 x,y; } V2;
void updateTrackFollower(Q*,s32),setObjectPosition(Q*,V*),updateRacerGroundSnap(BX*,s32,s32,f32,f32,f32),func_801194C0(s32,s32,V*,f32,f32,f32,f32),func_8012CC48(I*,V*,s32,B*),copyVec3FromObject(BX*,V*),vec3Normalize(V*,V*),func_8012CCE8(I*,V*,V*,B*),buildLookMatrix(Q*,V*,V*),readObjectPosition(Q*,V*),normalizeVec2(V2*,V2*),storePosAndAdvancePath(s32,s32,V*,V); s32 isPartReady(Q*),updateChaser(BX*,s32);
static __inline__ void sm(Q*q,Q*m){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; }
static __inline__ void g2(Q*q,V*a,V*b){ a->x=q->m[0]; a->y=q->m[1]; a->z=q->m[2]; b->x=q->m[6]; b->y=q->m[7]; b->z=q->m[8]; }
static __inline__ void gn(BX*b,V*v){ v->x=b->xD0.x; v->y=b->xD0.y; v->z=b->xD0.z; }
static __inline__ void cpv(V*d,V*s){ *d=*s; } static __inline__ V gv(BX*x){ return x->x28; } static __inline__ void sn(BX*x,s32 b,s32 z,f32 p,f32 q,f32 r){ updateRacerGroundSnap(x,b,z,p,q,r); } static __inline__ void sc(s32 x,s32 k,V*v,f32 a,f32 b,f32 c,f32 d){ func_801194C0(x,k,v,a,b,c,d); } static __inline__ s32 d2(BX*x){ B*b=x->xA4; return (b->xD04&1)&&b->xD64>=2; } static __inline__ B*gb(BX*x){ return x->xA4; } static __inline__ void gp(O*o,V*v){ VC(o,2),v); } static __inline__ s32 dn(B*b){ return (b->xD04&1)&&b->xD64>=2; }
static __inline__ void ud(A*a,V*v){ VC(a->x24->x5C,2),v); }
void func_80126FDC(A*a,s32 b){ f32 sx_=0,sy_=0,X_=0,Y_=0,Z_=0,H_=0,k_=0,l_=0,m_,p_,r_; V v,v3,p,q[4],n,w,u; V2 s; if(a->x4==2){ Q*o=&a->x128; updateTrackFollower(o,b); if(!isPartReady(o)){ gp(a->x24->x5C,&v3); setObjectPosition(o,&v3); sm(o,a->x24->x538); return; } VC(a,6)); } if(a->x4==3){ Q*o=&a->x128; BX*bx; s32 k; updateTrackFollower(o,b); bx=&a->x30; sn(bx,b,a->x1C->x74,100.0f,160000.0f,0.7071f); k=updateChaser(bx,b); if(k!=1){ s32 f; cpv(&p,&a->x30.x28); f=0; if(k==2){ if(dn(bx->xA4)) f=1; ((void(*)(char*,B*))a->vt[9].f)((char*)a+a->vt[9].d,bx->xA4); } else func_801194C0(a->x10,0x32,&p,200.0f,600.0f,1.0f,1.0f); if(!f){ s32 g=0; u=a->x30.x5C; if(k==3&&(l_=u.z)>0.7071f) g=1; func_8012CC48(a->x1C,&p,g,a->x24); if(k==2){ BX*by=&a->x30; if(!(by->xA4->xD04&1)){ copyVec3FromObject(by,&w); w.x=-w.x; w.y=-w.y; w.z=0; vec3Normalize(&w,&w); func_8012CCE8(a->x1C,&p,&w,by->xA4); } } VC(a,6)); } } else { g2(o,&w,&u); gn(bx,&w); buildLookMatrix(o,&w,&u); readObjectPosition(o,&v); if(a->x21C){ copyVec3FromObject(bx,&n); m_=n.y; s.x=m_; s.y=-n.x; k_=m_; if(k_!=0||s.y!=0){ normalizeVec2(&s,&s); { V t; f32 hx_,hy_,one_,x0_,x1_,y0_,z0_,y1_,z1_,z2_,vx_,vy_,vz_,h_,a_,b_; sx_=s.x; b_=s.y; h_=0.5f; l_=h_*sx_; H_=h_; k_=v.x; x0_=k_-l_; q[0].x=x0_; sy_=b_; y0_=v.y-sy_*H_; q[0].y=y0_; z0_=v.z+H_; q[0].z=z0_; q[1].z=z0_-1.0f; q[2].z=q[1].z; q[3].z=q[2].z+1.0f; X_=x0_; x1_=X_+sx_; q[2].x=x1_; q[3].x=x1_; Y_=y0_; q[2].y=Y_+sy_; q[1].y=Y_; q[3].y=q[2].y; q[1].x=X_; t=v; storePosAndAdvancePath(a->x21C,b,q,t); } } } } } }


