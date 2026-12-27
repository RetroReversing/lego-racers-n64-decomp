#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
/* Accepts an item into the owner when no pending work blocks it and the item's type is 1-3: sets the owner's accepted flag and returns the owner, or returns NULL. */
void *tryAcceptItem(void *owner, void *item) { void *pending = F(void*,owner,0x2b0); if ((pending == 0 || F(u32,pending,0x48) >= F(u32,pending,0x58)) && I(owner,0x2cc) != 0 && F(u8,item,0xd) == 0) { switch (F(u32,item,4) & 0xF0000000) { case 0x10000000: case 0x20000000: case 0x30000000: I(owner,0x2c8) = 1; return owner; } } return 0; }
