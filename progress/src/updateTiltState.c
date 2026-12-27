typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 a[5]; s32 elapsed; s32 output; s32 b[3]; Vec3 forward; Vec3 up; s32 c[15]; f32 scale; } TiltState;
static __inline__ f32 vec3Dot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

/* Advances the tilt timer by dt and sets the output from the tilt angle (1 minus the up-vector's dot with forward) and the scale. */
void updateTiltState(void *owner, TiltState *state, s32 dt) {
    {
        s32 angle = (s32)((-vec3Dot(&state->up, &state->forward) + 1.0f) * 1000.0f) * 2, scaled;
        state->elapsed += dt;
        scaled = state->scale * 2000.0f;
        state->output = (angle + state->elapsed) * scaled;
    }
}
