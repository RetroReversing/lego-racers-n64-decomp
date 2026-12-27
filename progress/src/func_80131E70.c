typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct A { s16 x0; s16 x2; u8 x4; u8 x5; u8 x6; u8 x7; u8 x8; u8 x9; u8 xA; u8 xB; } A;
s32 readInt(void*);
void func_80131E70(A*a,void*b,s32 c){ u8 t; a->x0=readInt(b); a->x2=readInt(b); a->x4=readInt(b); a->x5=readInt(b); a->x6=readInt(b); a->x7=readInt(b); a->x8=readInt(b); a->x9=readInt(b); a->xA=readInt(b); a->xB=readInt(b); if(c){ t=a->x9; a->x9=a->xA; a->xA=t; a->x2=-a->x2; a->x6=-a->x6; a->x8=-a->x8; } }
