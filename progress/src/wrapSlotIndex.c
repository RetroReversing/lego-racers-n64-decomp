/* Wraps a slot index into the 0..3 range of a four-slot ring; the first argument is unused. */ s32 wrapSlotIndex(s32 arg0, s32 index) {
    if (index >= 0) {
        index -= (index >> 2) << 2;
    } else {
        index += 4;
    }
    return index;
}
