#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void initViewState(void*,void*,f32), fatalError(void*,s32,s32,s32); extern char D_800CC5E0[];

/* Creates the camera's view object from parent's vtable slot 6 (aborting on failure), sets it up for the current track's count, and initialises the camera's view state with it. */
void setupCameraView(void *camera) {
    void *parent = F(void*,camera,8), *view;
    s32 count;
    I(camera,0x234) = VCO(parent,0,6));
    if (I(camera,0x234) == 0) fatalError(D_800CC5E0,0,0,0);
    count = I(I(camera,0x24),0x2cf0);
    view = F(void*,camera,0x234);
    VCO(view,0x3c,9), I(camera,0xc), 2, count * 3, count, 0x64, 5);
    initViewState((char*)camera+0x1a4, F(void*,camera,0x234), 1e37f);
}
