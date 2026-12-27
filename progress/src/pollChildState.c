#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

/* Polls the child at +0x9E8 through its vtable slot 22 while the latch at +0x9F0 is clear.
 * If the child's state at +0x6C changed, notifies the owner at +0x170 (slot 18).
 * Then latches the flag from the sign of the child's +0x50 field. */
void pollChildState(void *self) { s32 prevState; void *node; if (I(self,0x9f0) == 0) { node = F(void*,self,0x9e8); prevState = I(node,0x6c); VCO(node,0x54,22)); if (prevState != I(I(self,0x9e8),0x6c)) { node = F(void*,self,0x170); if (node) VCO(node,0,18), self); } I(self,0x9f0) = NEG(I(I(self,0x9e8),0x50)); } }
