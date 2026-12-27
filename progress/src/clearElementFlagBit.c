typedef struct { char pad[0x18]; u32 flags; char rest[0x9d8]; } ListElement;
typedef struct { char pad[0x171c]; s32 count; char rest[0x50c]; ListElement elements[1]; } ElementList;
static __inline__ void clearElementFlag(ListElement *e) {
    e->flags &= 0xbfffffff;
}
/* Clears flag bit 30 on element k, or on every element when k is zero or negative. */
void clearElementFlagBit(ElementList *list, s32 k) {
    s32 i;

    if (k > 0) {
        clearElementFlag(&list->elements[k]);
    } else {
        i = 0;
        while (1) {
            if (i >= list->count) break;
            clearElementFlag(&list->elements[i]);
            i++;
        }
    }
}
