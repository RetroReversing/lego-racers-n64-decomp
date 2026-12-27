#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

u8 *getEntry36ByIndex(s32, u8), *func_80111084_code_800D4070(void *, void *, void *, f32, f32, f32), *func_8011121C_code_800D4070(void *, void *, void *, void *, f32, f32, f32); s32 sweepAndNotify(s32, void *, void *, void *, void *);
typedef struct { f32 x, y, z; } VV;
static __inline__ void sub(VV *d, VV *a, VV *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ s32 d4(u8 *p) { return I(p,0xD04); }
static __inline__ f32 dot(VV *a, VV *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ f32 pd(f32 *p, VV *b) { return p[0] * b->x + p[1] * b->y + p[2] * b->z + p[3]; }
static __inline__ f32 ds(VV *a, VV *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }
static __inline__ void st(VV *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
#define P ((VV *)(s + 0xA8))
#define D ((VV *)(s + 0xD0))
#define E PP(s,0xEC)
/* Advances the racer's timer, re-picks its track target when stale, then probes down to snap its output position onto the track. */
void updateRacerGroundSnap(u8 *s, s32 frameTime, u8 *worldIn, f32 probeA, f32 probeBIn, f32 probeCIn) {
    f32 probeB, probeC;
    u8 *world = worldIn;
    s32 needRetarget;
    u8 *target;
    U(s,0xF0) += frameTime;
    needRetarget = 0;
    target = PP(s,0xA0);
    probeB = probeBIn;
    probeC = probeCIn;
    if (target == 0 || U(s,0xF0) > 1000 || (I(target,0xAA8) & 0x80) || (d4(target) & 0x10) || (d4(target) & 1)) needRetarget = 1;
    if (needRetarget) {
        I(s,0xF0) = 0;
        PP(s,0xA0) = func_80111084_code_800D4070(world, P, D, probeA, probeB, probeC);
        while (1) {
            s32 stale;
            u8 *cur = PP(s,0xA0);
            if (!cur) break;
            stale = 0;
            if (cur == PP(s,0x9C) || (I(cur,0xAA8) & 0x80) || (d4(cur) & 0x10) || (d4(cur) & 1)) stale = 1;
            if (!stale) break;
            PP(s,0xA0) = func_8011121C_code_800D4070(world, PP(s,0xA0), P, D, probeA, probeB, probeC);
        }
    }
    if (I(s,0xE8) == 0 && E) {
        VV waypointPos, probeTop, probeBottom, toWaypoint, waypointDir;
        s32 hitBuf[14];
        waypointPos = *(VV *)(E + 0x10);
        sub(&toWaypoint, &waypointPos, P);
        while (1) {
            s32 advance = 0;
            if (dot(&toWaypoint, D) <= 0.0f || pd((f32 *)E, P) < 10.0f) advance = 1;
            if (!advance) break;
            E = getEntry36ByIndex(I(PP(s,0x9C),0x10), B(E,0x20));
            if (!E) return;
            waypointPos = *(VV *)(E + 0x10);
            if (ds(&waypointPos, P) > 90000.0f) { E = 0; break; }
            sub(&toWaypoint, &waypointPos, P);
            { VV *wpPos = (VV *)E; waypointDir.x = wpPos->x; waypointDir.y = wpPos->y; waypointDir.z = wpPos->z; }
            if (dot(&waypointDir, D) > 0.0f) { E = 0; break; }
        }
        if (E) {
            probeTop = waypointPos;
            probeBottom = waypointPos;
            probeTop.z += 5.0f;
            probeBottom.z -= 50.0f;
            if (sweepAndNotify(I(s,0xC), &probeTop, &probeBottom, hitBuf, &waypointPos)) {
                waypointPos.z += 6.0f;
                *(VV *)(s + 0xDC) = waypointPos;
                I(s,0xE8) = 1;
            }
        }
    }
}
