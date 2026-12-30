typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct E { u8 b; u8 _p0[243]; } E;
typedef struct T { u8 _p0[164]; E e[0x19]; s32 m; s32 n; } T;
E *allocPathEntry(T*a){ u32 i=0; u32 m=a->m; E*e; if(a->n==25) return 0; while(m&1){ if(!(i<25)) break; m>>=1; i++; } m=1<<i; e=&a->e[i]; a->m|=m; a->n++; return e; }
