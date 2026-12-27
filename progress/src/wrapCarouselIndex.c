void fillCarouselIndices(void *, s32 *, s32, s32);

/* Returns the carousel index for a position, wrapped to the carousel size, or -1 when the position is negative. */
s32 wrapCarouselIndex(void *carousel, s32 position) {
    s32 index;

    if (position < 0) {
        return -1;
    }
    fillCarouselIndices(carousel, &index, position, 1);
    return index;
}
