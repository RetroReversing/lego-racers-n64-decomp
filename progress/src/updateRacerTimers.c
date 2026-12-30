#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
extern s32 randomTableIndex; extern u16 randomTable[];
static __inline__ u16 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
static __inline__ void gd(V3 *v, u8 *o) { v->x = F(o, 0x28); v->y = F(o, 0x2C); v->z = F(o, 0x30); }
static __inline__ void gu(V3 *v, u8 *o) { v->x = F(o, 0x34); v->y = F(o, 0x38); v->z = F(o, 0x3C); }
static __inline__ void gr(V3 *v, u8 *o) { v->x = F(o, 0x40); v->y = F(o, 0x44); v->z = F(o, 0x48); }
void *func_801115C4(void *, void *, void *, f32, f32, f32); void func_8010CACC(void *); void func_8010D590(void *); void releaseTrackResources(void *); void func_8010DB80(void *); void func_8010DC0C(void *, u32); void func_8010DE30(void *, u32); void func_800F4FC4(void *); void sendCarEventAt(void *, s32, V3 *, f32, f32, f32, f32); void func_8012C824(void *, void *, s32);
typedef struct { u8 p[0xCEC]; s32 t[4]; } AR;
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
static __inline__ s32 dn(u8 *p) { return (S(p, 0x6AC) & 0x80) && !S(p, 0x730); }
/* Per-frame racer update: counts down its timers and boost, refreshes its stored position, and runs the hit, effect and sound hooks. */
void updateRacerTimers(void *racer, u32 dt) { f32 boostScale; if (S(racer, 0xD04) & 2) return; if (U(racer, 0xCE4) < B(racer, 0xCE0)) ((AR *)racer)->t[U(racer, 0xCE4)] += dt; S(racer, 0xCD8) += dt; if (U(racer, 0xCDC) < U(racer, 0xCD8)) { S(racer, 0xCDC) = 150; S(racer, 0xCD8) = 0; if (S(racer, 0xD08) == 2 && S(racer, 0xCCC)) func_8010CACC(racer); } if (dn(A(racer, 0x3FC))) func_8010D590(racer); if (U(racer, 0xD2C) < dt) S(racer, 0xD2C) = 0; else S(racer, 0xD2C) -= dt; if (U(racer, 0xD3C) < dt) S(racer, 0xD3C) = 0; else S(racer, 0xD3C) -= dt; if (U(racer, 0xD44) < dt) S(racer, 0xD44) = 0; else S(racer, 0xD44) -= dt; if (!S(racer, 0x76C)) S(racer, 0xD48) += dt; else S(racer, 0xD48) = 0; if (U(racer, 0xD6C) < dt) S(racer, 0xD6C) = 0; else S(racer, 0xD6C) -= dt; if (U(racer, 0xD74) < dt) { if (S(racer, 0xD04) & 0x800) releaseTrackResources(racer); } else S(racer, 0xD74) -= dt; if (U(racer, 0xD7C) < dt) S(racer, 0xD7C) = 0; else S(racer, 0xD7C) -= dt;
{ u32 boostLeft = U(racer, 0xD40); if (boostLeft <= dt || !(S(racer, 0xD04) & 0x10000000)) { S(racer, 0xD40) = 0; F(racer, 0x4D8) = 1.0f; } else { u32 newBoostLeft = boostLeft - dt; S(racer, 0xD40) = newBoostLeft; if (newBoostLeft > 500) boostScale = (s32)(newBoostLeft - 500) / 250.0f; else boostScale = 0.0f; F(racer, 0x4D8) = boostScale; } }  S(racer, 0xD04) &= ~0x10000000;
{ u8 *body = A(racer, 0x18); V3 *pos = (V3 *)A(racer, 0xE00), *dir; gp(P(body, 0x44), pos); dir = (V3 *)A(racer, 0xE18); gd(dir, P(body, 0x44)); *(I3 *)A(racer, 0xE0C) = *(I3 *)A(racer, 0x400); if (!S(racer, 0xD2C) && is2(racer)) { if (func_801115C4(P(racer, 0xC), pos, dir, 0.0f, 169.0f, 0.30000001192092896f)) { func_8010DB80(racer); S(racer, 0xD2C) = rnd() * 8 + 2000; } else S(racer, 0xD2C) = 2000; } }
if (S(racer, 0xD08) == 0) { func_8010DC0C(racer, dt); func_8010DE30(racer, dt); } else { S(racer, 0xD70) = 0; S(racer, 0xD04) &= ~0x6000; }
if (S(racer, 0x7EC)) { if (P(racer, 0x14)) func_800F4FC4(P(racer, 0x14)); if (!S(racer, 0xD44)) { V3 hitPos; gp(P(racer, 0x5C), &hitPos); if (rnd() & 1) sendCarEventAt(P(racer, 4), 0x19, &hitPos, 30.0f, 300.0f, 1.0f, 1.0f); else sendCarEventAt(P(racer, 4), 0x38, &hitPos, 30.0f, 300.0f, 1.0f, 1.0f); S(racer, 0xD44) = 250; } }
if (S(racer, 0xD04) & 0x8000000) if (!(S(racer, 0xD04) & 8)) func_8012C824(P(racer, 8), racer, 2); }
