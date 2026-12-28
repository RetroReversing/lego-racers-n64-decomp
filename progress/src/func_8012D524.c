typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
s32 func_8012D524(u8*a,s32*b){ switch(*b){ case 1: return F(s32,a,0x197C); case 2: return F(s32,a,0x198C); case 3: return F(s32,a,0x1994); case 4: return F(s32,a,0x1984); } return 0; }
