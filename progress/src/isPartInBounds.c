/* Returns 1 when the part's three position values are all at or above their limits, else 0. */ s32 isPartInBounds(s32 *part) {
    if (part[0x64 / 4] < part[0x3C / 4] + part[0x50 / 4]) {
        return 0;
    }
    if (part[0x68 / 4] < part[0x40 / 4] + part[0x54 / 4]) {
        return 0;
    }
    return !(part[0x70 / 4] < part[0x48 / 4] + part[0x5C / 4]);
}
