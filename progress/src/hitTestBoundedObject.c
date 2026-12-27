#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void toRectLocalPoint(void*,s32*,s32*); s32 pointInBounds(void*,s32,s32);
typedef struct { char p[0x18]; u32 a:1; u32 visible:1; u32 z:30; } S;

/* Hit test: converts a screen point to this object's local space and returns 1 if it lies inside its bounds and its child handler accepts it. */
s32 hitTestBoundedObject(S *obj, s32 childArg, s32 screenX, s32 screenY)
{
    s32 localX = screenX, localY = screenY;

    if (!obj->visible) {
        return 0;
    }
    toRectLocalPoint(obj, &localX, &localY);
    if (pointInBounds(obj, localX, localY) && VCO(obj,0x54,12), childArg, localX, localY)) {
        return 1;
    }
    return 0;
}
