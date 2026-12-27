#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
void handleMenuPointer(void*,void*), moveCursorWithStick(void*,s32);
#define VF(q,k) ((f32(*)(void*,s32))F(VT*,q,0x98)->e[k].f)((char*)q + F(VT*,q,0x98)->e[k].d
/* Ticks an object: updates its child sub-object, and if its flags say so, refreshes the animation state; returns 0 if the child update fails. */
s32 tickObjectState(void *obj, s32 param) {
    char *sub = F(char*,obj,0x50) + 0xd8;
    if (sub) {
        VCO(sub,0x54,7));
        if (!VCO(obj,0x5c,2), sub)) return 0;
    }
    if (I(obj,0x10)) {
        void *anim = F(void*,F(void*,obj,4),0x3c);
        s32 moving = 0;
        if (VF(anim,13), 1) != 0.0f || VF(anim,13), 2) != 0.0f) moving = 1;
        if (moving) handleMenuPointer(obj, anim);
        if (I(F(void*,obj,0),0xc) & 0x200) moveCursorWithStick((char*)obj + 0xc, param);
    }
    return 1;
}
