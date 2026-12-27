/* Resets the state's timeout to 2000 and its counter to zero, sets flag bit 3 (0x8), and copies the value at +0x270 into +0x274. */
void initStateTimeout(void *state) {
    *(s32 *)((u8 *)state + 0x24C) = 0x7D0;
    *(s32 *)((u8 *)state + 0x244) = 0;
    *(s32 *)((u8 *)state + 0x248) = (s32) (*(s32 *)((u8 *)state + 0x248) | 8);
    *(f32 *)((u8 *)state + 0x274) = (f32) *(f32 *)((u8 *)state + 0x270);
}
