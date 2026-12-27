/* Wraps a distance along a closed path back into [0, pathLength), where pathLength is the u16 at track+0x26. */ f32 wrapPathDistance(void *track, f32 distance) {
    f32 pathLength = *(u16 *)((u8 *)track + 0x26);
    if (distance >= pathLength) {
        s32 n = (s32)(distance / pathLength);
        distance -= pathLength * n;
    }
    return distance;
}
