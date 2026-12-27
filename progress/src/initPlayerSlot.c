#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void *func_800F3760_code_800D4070(void*), *setupElemObject(void*); extern VT D_800CC160;
/* Initialises one player slot: base init, the inner object at +0x4AC with its vtable, and clears the flag at +0x4A8. */ void *initPlayerSlot(void *slot) { void *inner; func_800F3760_code_800D4070(slot); inner = (char*)slot + 0x4ac; setupElemObject(inner); F(VT*,inner,0x28) = &D_800CC160; I(slot,0x4a8) = 0; return slot; }
