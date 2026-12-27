typedef struct { s32 a[4]; s32 n; } O;
/* Fills out[] with count consecutive carousel indices starting at start and wrapping at the carousel size. Once a full lap is used, the remaining slots are set to -1. */
void fillCarouselIndices(O *carousel, s32 *out, s32 start, s32 count) {
    s32 index;
    if (start < 0) start = 0;
    if (start >= carousel->n) start %= carousel->n;
    index = start;
    while (count != 0) {
        *out++ = index;
        count--;
        if (count == 0) return;
        index++;
        if (index == carousel->n) index = 0;
        if (index == start) {
            do {
                *out++ = -1;
                count--;
            } while (count != 0);
            return;
        }
    }
}
