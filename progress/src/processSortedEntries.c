extern void func_800D9B8C(void *, s32, s32);
/* Runs func_800D9B8C on each sorted entry for the track, stopping early once the state's abort flag (bit 0 of 0xDC) is set. */ void processSortedEntries(u8 *state, s32 track) {
    s32 i;
    for (i = 0; i < *(s32 *)(state + 0xE14); i++) {
        func_800D9B8C(state, track, (*(s32 **)(state + 0xDD0))[i]);
        if (state[0xDC] & 1) {
            break;
        }
    }
}
