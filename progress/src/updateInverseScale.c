typedef struct { char p[0x714]; f32 gain; } ScaleParams;
typedef struct { ScaleParams *params; s32 b[2]; f32 scale; s32 flags; s32 x14; } ScaleOwner;

/* Scales the input by the owner's gain, offsets it by a small dead-band away from zero and stores the reciprocal in scale. */
void updateInverseScale(ScaleOwner *owner, f32 input) {
    f32 divisor, inverse;
    if (owner->x14 & 0x10) input = -input;
    input *= owner->params->gain;
    divisor = input * 0.02475f;
    inverse = 0.0f;
    if (!(input > 0.0f)) goto el;
    divisor += 0.00025f;
dv:
    inverse = 1.0f / divisor;
st:
    owner->scale = inverse;
    return;
el:
    if (!(input < 0.0f)) goto st;
    divisor -= 0.00025f;
    goto dv;
}
