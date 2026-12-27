extern s32 sRandomState;
/* Advances the 32-bit random state eight steps (a shift register with feedback) and returns scale times the state as a fraction of 2^32. */ s32 randomScale(s32 scale) {
    s32 bit;
    for (bit = 0; bit < 8; bit++) {
        s32 state = sRandomState;
        s32 tap;
        sRandomState = state << 1;
        tap = state & 0x48000000;
        if (tap == 0x48000000 || tap == 0x08000000) sRandomState = (state << 1) | 1;
    }
    return scale * ((f32)sRandomState * (1.0f / 65536.0f) * (1.0f / 65536.0f));
}
