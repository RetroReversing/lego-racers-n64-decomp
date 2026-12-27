#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void updateTrackFollower(void*,u32), updateEasedPosition(void*,u32), easeAngleToTarget(void*,u32), updateCameraBlend(void*,u32), updatePlacementTimer(void*,u32), tickTimer(void*,u32);
#define R if (I(s,0x248) == 0) return 1; if (I(s,0x248) & 1) easeAngleToTarget(s,t); if (I(s,0x248) & 2) updateCameraBlend(s,t); if (I(s,0x248) & 4) updatePlacementTimer(s,t); if (I(s,0x248) & 8) tickTimer(s,t); return 1;
/* Per-frame camera controller update: eases the position, counts the 0x268 timer down, follows the track and runs the mode flags at 0x248. */ s32 updateCameraController(void *s, u32 t) { updateEasedPosition(s, t); if (t >= F(u32,s,0x268)) F(u32,s,0x268) = 0x3e8 - (t - F(u32,s,0x268)); else F(u32,s,0x268) = F(u32,s,0x268) - t; updateTrackFollower((char*)s+0xa8, t); R }
