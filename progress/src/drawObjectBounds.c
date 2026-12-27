#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
/* Submits an enabled object's bounding box through its owner's draw table; returns 1 if it was submitted, 0 if the object is inactive or disabled. */
s32 drawObjectBounds(void *obj) {
    s32 bounds[4];
    void *owner;
    if (I(obj,4) == 0 || F(s8,obj,0x40) == 0 || F(s8,obj,0x41) == 0) return 0;
    bounds[0] = I(obj,0x30);
    bounds[2] = I(obj,0x30) + I(obj,0x28);
    bounds[1] = I(obj,0x34);
    bounds[3] = I(obj,0x34) + I(obj,0x28);
    owner = F(void*,obj,8);
    VCO(owner,0x12c,29), I(obj,0xc), 0, bounds, (char*)obj + 0x20, 0);
    return 1;
}
