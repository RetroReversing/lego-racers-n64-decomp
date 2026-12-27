#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

/* Centers the inner rect (x0, y0, x1, y1) inside the outer rect on each axis. An inner side larger than the outer is set to the outer edges. */
void centerRectWithin(void *x, s32 *outer, s32 *inner) {
    u32 outerWidth = outer[2] - outer[0], outerHeight = outer[3] - outer[1];
    u32 innerWidth = inner[2] - inner[0], innerHeight = inner[3] - inner[1];
    if (innerWidth < outerWidth) {
        u32 inset = (outerWidth - innerWidth) >> 1;
        inner[0] = outer[0] + inset;
        inner[2] = outer[2] - inset;
    } else {
        inner[0] = outer[0];
        inner[2] = outer[2];
    }
    if (innerHeight < outerHeight) {
        u32 inset = (outerHeight - innerHeight) >> 1;
        inner[1] = outer[1] + inset;
        inner[3] = outer[3] - inset;
    } else {
        inner[1] = outer[1];
        inner[3] = outer[3];
    }
}
