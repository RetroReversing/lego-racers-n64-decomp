f32 sinf32(f32);
typedef struct { u8 p0[0x20]; f32 k; u8 p1[0x68 - 0x24]; f32 out; u8 p2[0xAA - 0x6C]; u16 a; u8 p3[0xB6 - 0xAC]; u8 b; u8 p4[0xDC - 0xB7]; f32 m; } S;
/* Stores and returns a sine-shaped modulation amount once the counter a is ahead of b, otherwise returns 0. */ f32 updateAudioSineModulation(S *mod) {
    s32 delta = mod->a - mod->b;
    if (delta > 0) return mod->out = sinf32(delta * mod->m) * mod->k;
    return 0.0f;
}
