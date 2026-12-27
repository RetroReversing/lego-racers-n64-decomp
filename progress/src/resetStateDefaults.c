extern f32 D_8003BDF0;

typedef struct {
    s32 a, b, c, d, e, f;
    u8 g, h;
    u8 p[2];
    f32 x, y;
    s32 i, j, k, l, m, n, o, q;
} ResetState;

/* Resets a state block to its default values: zeroes the counters and flags, sets m to -1 and x and y to D_8003BDF0. */
void resetStateDefaults(ResetState *state) {
    f32 defaultValue = D_8003BDF0;
    state->a = 0; state->b = 0; state->n = 0; state->o = 0; state->q = 0; state->f = 0; state->g = 0; state->i = 0; state->j = 0;
    state->c = 0; state->d = 0; state->e = 0; state->k = 0; state->l = 0; state->h = 0; state->m = -1;
    state->x = defaultValue; state->y = defaultValue;
}
