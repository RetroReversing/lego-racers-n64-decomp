#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
typedef struct { u8 p[0x3C]; s32 f; } ST; typedef struct { u8 p[0xD04]; s32 f; s32 st; } RC;
void func_8010A0D8(void *); void func_80005B20(void *, void *); void func_80005BD8(void *, void *, s32); void initSkidEffects(void *, void *, void *); void setupRacerModel(void *, void *, void *); void func_8010AAE4(void *);
#define T(p, o) (((struct { u8 x_[o]; s32 v; } *)(p))->v)
#define TP(p, o) (((struct { u8 x_[o]; u8 *v; } *)(p))->v)
static __inline__ void nm(void *o, void *n) { func_80005BD8(o, n, 0); }
static __inline__ u8 cv(u8 x) { f32 f = x * 0.8888888955116272f * 0.009999999776482582f + 0.20000000298023224f; if (f > 1.0f) f = 1.0f; return (s32)(f * 255.0f); }
/* Sets up a derived object from its config block and the source actor: copies names and colours, picks the type index, seeds random timers, sets flag bits, then initialises its parts. */
void initObjectFromActor(void *obj, ST *cfg, void *ctxA, void *actor, void *owner, s32 index) { s32 typeId; if (TP(obj, 0xC)) func_8010A0D8(obj); S(obj, 0xDFC) = index; TP(obj, 0xE24) = TP(cfg, 0x34); TP(obj, 4) = TP(cfg, 0x14); TP(obj, 8) = TP(cfg, 0x18); TP(obj, 0x10) = TP(cfg, 0x38); TP(obj, 0xC) = owner; S(obj, 0xD00) = index + 1; F(obj, 0xD4C) = F(actor, 0x78); S(obj, 0xCD0) = S(actor, 0x7C); S(obj, 0xCD4) = S(actor, 0x80); B(obj, 0xCE0) = B(actor, 0x72);
{ u8 *nameSrc = P(actor, 0x18); if (!nameSrc) { u8 *nameDst = A(obj, 0xDB4); func_80005B20(actor, nameDst); nm(A(obj, 0xDE4), nameDst); } else nm(A(obj, 0xDE4), nameSrc); }
typeId = S(actor, 0x74); S(obj, 0xD38) = typeId; if (typeId == 1000) B(obj, 0xD1B) = 0x1A; else if (typeId == 1100) B(obj, 0xD1B) = 0x1C; else if (typeId == 1104) B(obj, 0xD1B) = 0x1B; else if (typeId == 1108) B(obj, 0xD1B) = 0x1D; else if (typeId == 1112) B(obj, 0xD1B) = 0x1E; else if (typeId == 1116 || typeId == 1120) B(obj, 0xD1B) = 0x1F;
B(obj, 0xD14) = cv(B(actor, 0x6C)); B(obj, 0xD15) = cv(B(actor, 0x6D)); B(obj, 0xD16) = cv(B(actor, 0x6E)); B(obj, 0xD17) = cv(B(actor, 0x6F)); B(obj, 0xD18) = cv(B(actor, 0x70)); B(obj, 0xD19) = cv(B(actor, 0x71));
{ s32 sum = B(obj, 0xD14) + B(obj, 0xD15) - B(obj, 0xD16) - B(obj, 0xD17); if (sum < 0) B(obj, 0xD1A) = 0; else B(obj, 0xD1A) = (s32)(sum * 0.001953125f * 30.0f); }
T(obj, 0xD2C) = rnd() * 8 + 2000; T(obj, 0xD3C) = rnd() * 4 + 5000; T(obj, 0xD08) = 2;
if (cfg->f & 1) T(obj, 0xD04) |= 0x4000000; if (cfg->f & 0x40) T(obj, 0xD04) |= 0x1000000; if (cfg->f & 0x80) T(obj, 0xD04) |= 0x2000000; if (cfg->f & 2) T(obj, 0xD04) |= 0x8000000; initSkidEffects(A(obj, 0x18), ctxA, cfg); setupRacerModel(obj, cfg, actor); func_8010AAE4(obj); }
