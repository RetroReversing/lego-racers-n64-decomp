/* Advances a toggle timer by elapsed time; when it runs out, flips the on/off state and reloads the matching duration. */ s32 updateToggleTimer(u8 *timer, u32 elapsed) {
    u32 remaining;
    if (*(s32 *)(timer + 0xB4) == 0) {
        return 0;
    }
    remaining = *(u32 *)(timer + 0xB0);
    if (elapsed < remaining) {
        *(u32 *)(timer + 0xB0) = remaining - elapsed;
        return 0;
    }
    *(s32 *)(timer + 0xA4) = !*(s32 *)(timer + 0xA4);
    if (*(s32 *)(timer + 0xA4) != 0) {
        *(u32 *)(timer + 0xB0) = *(u32 *)(timer + 0xA8);
    } else {
        *(u32 *)(timer + 0xB0) = *(u32 *)(timer + 0xAC);
    }
    return 0;
}
