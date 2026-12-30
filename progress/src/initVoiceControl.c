#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
#define VEC static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; } static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; } static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; } static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; } static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
#define VIEW typedef struct { u8 *o; s32 w, e, c, d, x14, x18; f32 f1C, f20, f24, f28, f2C, f30, f34, f38; s32 p3C[6]; f32 f54, f58, f5C; s32 p60[2]; s32 x68; f32 f6C; s32 x70; } VI;
#define SAVE typedef struct { u8 p0[0xC]; I3 pC; u8 p18[0x24]; s32 x3C, x40, x44, x48, x4C; f32 f50, f54, f58, f5C, f60; I3 p64; } E; typedef struct { f32 m[9]; } M9; typedef struct { u8 p0[4]; I3 x4, x10, x1C; u8 p28[0x48]; M9 m70; I3 x94, xA0; u8 pAC[0x38]; u8 pE4[0x88]; I3 x16C; u8 p178[0x24]; E e[4]; u8 p35C[0x48]; I3 x3A4[4]; u8 p3D4[0x288]; f32 f65C; u8 p660[0xC]; f32 f66C; I3 x670, x67C; M9 x688; } T; static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; } extern M9 D_80132EC0; extern I3 D_80132EF0, D_80132F00, D_80132F10, originPoint[4]; extern f32 D_80132270, D_80132274; extern E D_801322A8[4];
VEC s32 allocPathEntry(); void setViewParams(s32, s32, s32, s32, f32), insertNearestEntry(s32, s32, s32, s32, f32), snapToPathStart(), setBoxCenterThunk(), setBoundRadius(void*, f32), setPathEntryScaled(s32, f32), setVoiceVolumeShort(s32, f32), setVoiceVolumeLeft(s32, f32), setVoiceVolumeRight(s32, f32); f32 getYawRate(), getPitchRate(), getScaledFieldAt64(), getScaledStateValue();
typedef struct { u8 p[0x78]; s32 l[3]; f32 f[3]; u8 p90[0x18]; s32 q[3]; } SR; static __inline__ s32 gl(SR *o, s32 i) { return o->l[i]; } static __inline__ s32 gq(SR *o, s32 i) { return o->q[i]; } static __inline__ f32 gf(SR *o, s32 i) { return o->f[i]; } static __inline__ s32 gv(SR *o, s32 i) { return VC(o,0x24,23), i); }
static __inline__ void orf(s32 v, s32 f) { S(v,0x5C) |= f; } static __inline__ void sp(s32 v, V3 *p) { VC(v,0x24,3), p); }
static __inline__ void sv(u8 *a, s32 k, u8 *o) { u32 i; s32 l; setViewParams(S(a,k), gl((SR*)o, 0), gv((SR*)o, 0), gq((SR*)o, 0), gf((SR*)o, 0)); for (i = 1; ; i++) { if (i >= 3) break; l = gl((SR*)o, i); if (l) insertNearestEntry(S(a,k), l, gv((SR*)o, i), gq((SR*)o, i), gf((SR*)o, i)); } orf(S(a,k), 0x10000); snapToPathStart(S(a,k), 0); }
static __inline__ void cv(s32 v, u8 *o) { }
static __inline__ void neg(V3 *a, V3 *o) { o->x = -a->x; o->y = -a->y; o->z = -a->z; } static __inline__ void cpr(u8 *a, u8 *b) { F(b,0x28) = F(a,0x28); F(b,0x2C) = F(a,0x2C); F(b,0x30) = F(a,0x30); F(b,0x34) = F(a,0x34); F(b,0x38) = F(a,0x38); F(b,0x3C) = F(a,0x3C); F(b,0x40) = F(a,0x40); F(b,0x44) = F(a,0x44); F(b,0x48) = F(a,0x48); }
static __inline__ void cross2(V3 *b, V3 *a, V3 *o) { o->x = a->z * b->y - a->y * b->z; o->y = a->x * b->z - a->z * b->x; o->z = a->y * b->x - a->x * b->y; }
#define VS(k,o) setPathEntryScaled(S(a,k), getYawRate(o)); setVoiceVolumeShort(S(a,k), getPitchRate(o)); setVoiceVolumeLeft(S(a,k), getScaledFieldAt64(o)); setVoiceVolumeRight(S(a,k), getScaledStateValue(o));

/* Sets up a voice control block: creates its three child voices, applies their view and volume settings, then marks it ready (state 2). */
void initVoiceControl(u8 *a, s32 kind, u8 *cfgA, u8 *cfgB, u8 *cfgC, I3 *origin) { V3 v, n, r, u, w;
if (!(S(a,0x30) = allocPathEntry(S(a,0x2C))) || !(S(a,0x34) = allocPathEntry(S(a,0x2C))) || !(S(a,0x38) = allocPathEntry(S(a,0x2C)))) { S(a,4) = 6; return; }
S(a,0x28) = kind; sv(a, 0x30, cfgA); sv(a, 0x34, cfgB); VS(0x34, cfgB) sv(a, 0x38, cfgC); VS(0x38, cfgC)
if (S(a,0x28) == 0) { *(I3*)&v = origin[0]; *(I3*)&w = origin[1]; setBoxCenterThunk(a+0x3C, &v); setBoundRadius(a+0x3C, 10.0f); sp(S(a,0x34), &v); sp(S(a,0x38), &v); v.z += 13.0f; sp(S(a,0x30), &v); neg(&w, &n); u.x = 0.0f; u.y = 0.0f; u.z = 1.0f; cross(&u, &n, &r); VC(S(a,0x30),0x24,16), &r, &u); cpr(P(a,0x30), P(a,0x34)); cpr(P(a,0x30), P(a,0x38)); } S(a,4) = 2; S(a,8) = 0; }
