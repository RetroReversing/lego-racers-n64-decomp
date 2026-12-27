typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void func_8012C104(); void func_8012C190(); void func_8012C2B4(); void func_8012C3DC();
void func_8012BC98(u8*a,s32 b,u32 c){ switch(c){ case 0: func_8012C104(a,b,c); break; case 1: func_8012C190(a,b,1); break; case 2: if((u32)(25-F(s32,a,0x187C))>=3) func_8012C2B4(a,b,2); break; case 3: if((u32)(25-F(s32,a,0x187C))>=3) func_8012C3DC(a,b,3); break; } }
