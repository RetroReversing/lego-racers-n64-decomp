/* Stores value into *dst only when type is 1 (the FX parameter type); always returns 0. */
s32 storeFxParamOfType1(s32 *dst, s32 type, s32 value) {
    if (type == 1) {
        *dst = value;
    }
    return 0;
}
