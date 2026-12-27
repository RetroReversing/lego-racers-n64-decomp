#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

extern char buildRingLoop[]; void fatalError(void*,s32,s32,s32); typedef struct { u8 r,g,b,a; } C;
#define ERR fatalError(buildRingLoop+0x20c,0,0,0)
#define VX(o) ((s32(*)(void*,s32,void*,s32,f32))F(VT*,o,0xec)->e[6].f)((char*)o + F(VT*,o,0xec)->e[6].d
/* Sets up an object from its source record: copies the link and scale, then creates the primary child (and an optional second one) and runs their setup with the source's offset. */
void setupLinkedObject(void *obj, void *src, s32 arg) { C color; I(obj,0x6c) = I(src,0x70); F(f32,obj,0x8c) = F(f32,src,0x5c); if (!(I(obj,0x5c) = VCO(F(void*,obj,0x1c),0,3)))) ERR; VX(F(void*,obj,0x5c)), I(obj,0x20), (char*)src+0x60, arg, F(f32,obj,0x8c)); if (I(src,0x74)) { if (!(I(obj,0x60) = VCO(F(void*,obj,0x1c),0,3)))) ERR; VX(F(void*,obj,0x60)), I(obj,0x20), buildRingLoop+0x210, arg, F(f32,obj,0x8c)); } color.r = 0; color.g = 0; color.b = 0; color.a = 0; VCO(F(void*,obj,0x20),0x12c,8), &color); }
