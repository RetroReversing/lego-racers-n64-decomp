#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x10]; s32 r[4]; char q[0xb0]; } E; s32 pointInBounds(void*,s32,s32), pointInPartRect(void*,void*,s32,s32), wrapPartIndex(void*,s32);
void *hitTestPartRects(void *element, void *msg, s32 x, s32 y) {
    /* If the point is inside the element and the event type is 0x2, finds the part rect under the point, selects that part and forwards the event to the target at 0x24. Returns the element when handled, else 0. */
    s32 index;
    if (pointInBounds(element, x, y) && (F(u32,msg,4) & 0xf0000000) == 0x20000000) {
        index = 0;
        while (1) {
            if (index >= I(element,0x60)) break;
            if (pointInPartRect(element, F(E*,element,0x7c)[index].r, x, y)) {
                void *target;
                VCO(element,0x54,21), wrapPartIndex(element, I(element,0x6c) + (index - I(element,0x64))));
                target = F(void*,element,0x24);
                if (target) VCO(target,0,7), element, msg, x, y);
                return element;
            }
            index++;
        }
    }
    return 0;
}
