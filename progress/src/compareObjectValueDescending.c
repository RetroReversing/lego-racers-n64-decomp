typedef struct { u8 pad[8]; u32 v; } P;
/* qsort comparator: orders records by the u32 value at +8, largest first. */ s32 compareObjectValueDescending(P **aPtr, P **bPtr) {
    u32 aValue = (*aPtr)->v; u32 bValue = (*bPtr)->v;
    if (bValue < aValue) return 1;
    if (aValue < bValue) return -1;
    return 0;
}
