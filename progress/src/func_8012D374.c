typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct O {VEi *vt; s32 a,b; struct O*nx;} O; s32 func_8012D7B0(O*);
s32 func_8012D374(u8*a,s32 id){ O*o=F(O*,a,0x1880); while(1){ if(o==0) return 0; if(o->vt[7].f((char*)o+o->vt[7].d)==1 && func_8012D7B0(o)==id) return 1; o=o->nx; } }
