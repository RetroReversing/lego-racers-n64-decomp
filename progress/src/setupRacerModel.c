#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
void func_800FD984(void *, void *, void *, void *, void *, void *, void *, void *, f32, f32, f32, f32); void func_80100350(void *, s32); void func_8010037C(void *, s32); void func_801003B0(void *, s32); void func_80117730(void *, V3 *); void func_8011CBF8(void *, V3 *, f32, f32); void func_8011CC30(void *, s32, V3 *); void func_800F2DA0(void *, void *);
static __inline__ void st(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
/* Sets up a racer's model: copies its position and tuning, initialises the model sub-object, and places the four wheel corners. */
void setupRacerModel(void *racer, void *source, void *tuning) {
    V3 centerOffset, cornerPos, bodyPos;
    void *t2, *t3, *t1, *t0;
    u32 s0, s2, s3;
    f32 f;
    u8 *model, *info;
    if (source) { t2 = P(source, 0x28); t3 = P(source, 0x2C); t1 = P(source, 0xC); t0 = P(source, 0x10); } else { u8 *z = A(racer, 0x3FC); t2 = P(z, 0x6E0); t3 = P(z, 0x6E4); t1 = P(z, 0x140); t0 = P(z, 0x6E8); }
    if (tuning) { u32 delta; f = F(tuning, 0x58); *(I3 *)&bodyPos = *(I3 *)A(tuning, 0x4C); *(I3 *)&centerOffset = *(I3 *)A(tuning, 0x28); delta = (s32)(F(tuning, 0x5C) * 0.05000000074505806f); s0 = B(tuning, 0x84); s2 = B(tuning, 0x85); s3 = B(tuning, 0x86); s0 += delta; if (s0 > 100) s0 = 100; s3 += delta; if (s3 > 100) s3 = 100; if (s2 < delta) s2 = 0; else s2 -= delta; } else { u8 *z = A(racer, 0x3FC); f = F(z, 0xC4); *(I3 *)&bodyPos = *(I3 *)A(racer, 0x40C); *(I3 *)&centerOffset = *(I3 *)A(racer, 0x758); s0 = U(z, 0x708); s2 = U(z, 0x70C); s3 = U(z, 0x710); }
    model = A(racer, 0x3FC); info = A(racer, 0x18); func_800FD984(model, racer, t2, t3, P(info, 0x44), t1, t0, P(racer, 4), f, 8.0f, 5.0f, 6.199999809265137f); S(model, 0x6D8) = 0; P(model, 0xE0) = racer; if (S(racer, 0xD04) & 0x4000000) S(model, 0x6AC) |= 0x100000; func_80100350(model, s0); func_8010037C(model, s2); func_801003B0(model, s3);
    { f32 x = F(info, 0x1B0), y, hx, hy, t, u; hx = x - 1.0f; x *= 0.5f; t = hx * 0.5f; y = F(info, 0x1B4); hy = y - 2.0f; u = hy * 0.5f; y *= 0.5f; centerOffset.x = t; centerOffset.y = u; func_80117730(model, &bodyPos); func_8011CBF8(model, &centerOffset, hx, hy); cornerPos.x = y; cornerPos.y = -x; cornerPos.z = 3.5f; func_8011CC30(model, 0, &cornerPos); cornerPos.x = y; cornerPos.y = x; cornerPos.z = 3.5f; func_8011CC30(model, 1, &cornerPos); cornerPos.x = -y; cornerPos.y = -x; cornerPos.z = 3.5f; func_8011CC30(model, 2, &cornerPos); cornerPos.x = -y; cornerPos.y = x; cornerPos.z = 3.5f; func_8011CC30(model, 3, &cornerPos); }
    func_800F2DA0(A(racer, 0xC70), model);
}
