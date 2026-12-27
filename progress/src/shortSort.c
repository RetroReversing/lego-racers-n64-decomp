/* Selection-style sort for small arrays: repeatedly moves the largest remaining element to the end. */
void shortSort(void *first, void *last, s32 elemSize, s32 (*compare)(void *, void *)) {
    void *probe;
    void *maxElem;
    void *cursor;

    while (first < last) {
        cursor = first + elemSize;
        maxElem = first;
        if (last >= cursor) {
            probe = cursor;
            do {
                if (compare(probe, maxElem) > 0) {
                    maxElem = cursor;
                }
                cursor += elemSize;
                probe = cursor;
            } while (last >= cursor);
        }
        swap(maxElem, last, elemSize);
        last -= elemSize;
    }
}
