#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { f32 x, y, z; } V;
static __inline__ void set(void *p, V *v) { F(f32,p,0x18) = v->x; F(f32,p,0x1c) = v->y; F(f32,p,0x20) = v->z; }
/* Stores source as the slot's bound source. If there is one, it is told to
 * bind to this slot and its position is reset to the origin. */
void attachSlotSource(void *slot, void *source) { F(void*,slot,0x68) = source; if (source) { V zero; VCO(source,0x24,3), (char*)slot + 0x48); zero.x = zero.y = zero.z = 0.0f; set(source, &zero); } }
