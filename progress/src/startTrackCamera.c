#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 startCarouselStep(void*,s32,s32); void evalTrackPoint(void*,void*,u8);
/* Starts the track camera once: with smooth set it blends in over 300 frames, otherwise it snaps; then marks it active. */
s32 startTrackCamera(char *cam, s32 smooth) {
    if (I(cam,0x248) & 2) return 0;
    if (smooth) {
        if (!startCarouselStep(cam, 9 - F(s8,cam,0x298), 1)) return 0;
        evalTrackPoint(cam, cam + 0x27c, F(u8,cam,0x290));
        I(cam,0x28c) = 300;
    } else I(cam,0x28c) = 1;
    F(f32,cam,0x288) = 1.0f;
    F(u8,cam,0x290) = 1;
    I(cam,0x248) |= 2;
    return 1;
}
