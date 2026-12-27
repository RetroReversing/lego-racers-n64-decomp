#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
u8 *func_8011953C(void *, s32); void func_8007F790(void *, s32);
static __inline__ void xy(u8 *p, f32 x, f32 y) { F(p, 0x2C) = x; F(p, 0x30) = y; }
static __inline__ void al(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x34); t[6].f(o + t[6].d, k); }
void func_8010AB60(void *a, s32 b, s32 c) { S(a, 0xDAC) = b; S(a, 0xD08) = c; { u8 *p = func_8011953C(P(a, 4), 42); P(a, 0xD84) = p; if (p) xy(p, 900.0f, 90000.0f); } { u8 *p = func_8011953C(P(a, 4), 43); P(a, 0xD88) = p; if (p) xy(p, 900.0f, 90000.0f); } { u8 *p = func_8011953C(P(a, 4), 44); P(a, 0xD8C) = p; if (p) xy(p, 900.0f, 90000.0f); } { u8 *p = func_8011953C(P(a, 4), 45); P(a, 0xD90) = p; if (p) xy(p, 900.0f, 90000.0f); } S(a, 0xD20) = 0; S(a, 0xD24) = 0; S(a, 0xD28) = 0; P(a, 0xD94) = func_8011953C(P(a, 4), 32); al(P(a, 0xD94), 255); xy(P(a, 0xD94), 900.0f, 90000.0f); func_8007F790(P(a, 0xD94), S(a, 0xD20)); S(a, 0xD1C) = 0; P(a, 0xD98) = func_8011953C(P(a, 4), 10); xy(P(a, 0xD98), 900.0f, 90000.0f); al(P(a, 0xD98), 255); func_8007F790(P(a, 0xD98), S(a, 0xD24)); P(a, 0xD9C) = func_8011953C(P(a, 4), 61); xy(P(a, 0xD9C), 900.0f, 90000.0f); al(P(a, 0xD9C), 255); func_8007F790(P(a, 0xD9C), S(a, 0xD28)); }
