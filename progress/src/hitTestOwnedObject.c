#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 pointInBounds(void*,s32,s32);

/* Hit-tests obj at (x, y) for a click or pick: a type-2 descriptor must contain the point, and then the owner's vtable slot 8 must accept it. Returns obj on a hit, otherwise 0. */
void *hitTestOwnedObject(void *obj, void *desc, s32 x, s32 y) {
    s32 outOfBounds = 0;
    void *owner;
    if ((F(u32,desc,4) & 0xF0000000) == 0x20000000) outOfBounds = pointInBounds(obj, x, y) == 0;
    if (outOfBounds) return 0;
    owner = F(void*,obj,0x24);
    if (!owner) return 0;
    if (VCO(owner,0,8), obj, desc, x, y)) return obj;
    return 0;
}
