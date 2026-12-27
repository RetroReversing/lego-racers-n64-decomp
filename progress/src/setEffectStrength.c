#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

/* Sets the effect's output level from an input in [-0.2, 0.2]: the magnitude is squared, small values are dropped, and the result scales the effect's gain. */
void setEffectStrength(void *effect, f32 input) {
    f32 level;
    if (input < 0.0f) input = -input;
    if (input > 0.200000003f) input = 0.200000003f;
    level = input / 0.200000003f;
    level *= level;
    if (level < 0.0199999996f) level = 0.0f;
    I(effect, 0xc) = F(f32, effect, 0x14) * (level * 20.0f);
}
