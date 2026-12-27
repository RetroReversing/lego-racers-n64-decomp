#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

extern char D_800CEB08[], buildRingArc[]; void initSceneBase(void*),initObjectSubobject(void*),initNodeWithVtable(void*),initActorVtblObject(void*),initSubObjectBase(void*),initNodeObject(void*),initItemB(void*),resetScreenNameBuffers(void*);
#define A(o) ((char*)s+o)
/* Constructor for a screen object: sets its vtable and initialises the sub-objects stored at its fixed offsets. */
void *initScreenObject(void *s) { initSceneBase(s); F(void*,s,0) = D_800CEB08; initObjectSubobject(A(0x1908)); initNodeWithVtable(A(0x1964)); initActorVtblObject(A(0x19dc)); initActorVtblObject(A(0x1ccc)); { char *child = A(0x1fc0); initSubObjectBase(child); F(void*,child,0x54) = buildRingArc + 0x798; } initNodeObject(A(0x2054)); { char *item = A(0x2a48); s32 count = 3; do { initNodeWithVtable(item); count--; item += 0x78; } while (count != -1); } initNodeWithVtable(A(0x2c28)); initNodeWithVtable(A(0x2ca0)); initNodeWithVtable(A(0x2d18)); initNodeWithVtable(A(0x2d90)); initItemB(A(0x2e48)); initItemB(A(0x2e54)); resetScreenNameBuffers(s); return s; }
