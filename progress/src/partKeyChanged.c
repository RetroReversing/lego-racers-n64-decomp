extern void func_800EEF44(void *, u8 *);
/* Packs the current part key and returns 1 if it differs from the stored key; returns 0 while the state is busy. */ s32 partKeyChanged(u8 *owner) {
    u8 newKey[4];
    u8 *state = *(u8 **)(owner + 0x354);
    if (*(s32 *)(state + 0x4614) & 1) {
        return 0;
    }
    func_800EEF44(state + 0x2A5C, newKey);
    if (newKey[0] != owner[0x4D3C]) {
        return 1;
    }
    if (newKey[1] != owner[0x4D3D]) {
        return 1;
    }
    if (newKey[2] != owner[0x4D3E]) {
        return 1;
    }
    return newKey[3] != owner[0x4D3F];
}
