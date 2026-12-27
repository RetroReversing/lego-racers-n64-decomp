typedef struct { s16 delta; s16 index; s32 (*fn)(); } VEnt;
s32 prepareDrawState(u8 *, s32, s32, s32, s32);
/* Prepares the draw state, then runs the state's slot-10 hook; returns the first nonzero result, or 0. */
s32 vfunc5__18GolCommonDrawStatellll(u8 *state, s32 a, s32 b, s32 c, s32 d) {
    s32 ret = prepareDrawState(state, a, b, c, d);
    s32 tmp;
    VEnt *vt;
    if (ret) {
        return ret;
    }
    vt = *(VEnt **)(state + 0x14);
    tmp = ((s32 (*)(u8 *))vt[10].fn)(state + vt[10].delta);
    if (tmp) {
        return tmp;
    }
    return 0;
}
