/* Swaps width bytes between the blocks at a and b. Does nothing when both point at the same block. */
void swap(void* a, void* b, s32 width) {
    u8* pa = (u8*)a;
    u8* pb = (u8*)b;
    s32 remaining = width - 1;

    if (pa == pb) {
        return;
    }

    while (remaining != -1) {
        u8 tmp = *pa;
        remaining--;
        *pa++ = *pb;
        *pb++ = tmp;
    }
}
