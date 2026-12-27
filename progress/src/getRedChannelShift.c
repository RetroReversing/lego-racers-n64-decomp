typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[40]; } VT;
/* Returns the bit shift of the red channel: the trailing-zero count of its mask (32 if the mask is empty). */ s32 getRedChannelShift(u32 *mask) { u32 bits; s32 shift; if (*mask == 0) return 32; bits = *mask; shift = 0; while (!(bits & 1)) { bits >>= 1; shift++; } return shift; }
