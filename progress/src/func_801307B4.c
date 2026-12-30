typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void resetViewState(void*); void setCarBodyScale(void*,f32);
typedef struct {s32 x0; f32 x4; u8 p[0x24]; s32 x2C;} Q; typedef struct {u8 p[0x134]; f32 x134; u8 q[0x10]; Q*x148;} R; typedef struct {u8 p[0xDAC]; R*xDAC;} B;
typedef struct {s32 x0,x4; u8 p[0xA0]; B*xA8; s32 xAC; f32 xB0; u8 q[0x28]; s32 xDC;} A;
void func_801307B4(A*a){ a->x4=1; resetViewState((u8*)a+0x18); if(a->xA8){ if(a->xA8->xDAC){ Q*q=a->xA8->xDAC->x148; q->x4=a->xB0; q->x2C|=2; a->xA8->xDAC->x134=a->xB0; } setCarBodyScale((u8*)a->xA8+0x18,1.0f); a->xA8=0; } a->xDC=0; }
