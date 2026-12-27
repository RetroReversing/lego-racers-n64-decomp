typedef struct { s32 a[4]; s32 count; } CarouselIndexRing;
typedef struct { char p[0x68]; s32 visibleCount; char p2[0x5c]; s32 unkC8; s32 unkCC; CarouselIndexRing *ring; s32 table[0x1e]; } CarouselTable;

void fillCarouselIndices(s32, s32 *, s32, s32);
void carouselReloadHook(s32, s32);

/* Rebuilds the carousel's index table from its ring, then counts the valid entries before the first -1. */
void loadCarouselTable(CarouselTable *carousel) {
    carouselReloadHook(carousel->ring, carousel->unkC8);
    fillCarouselIndices(carousel->ring, carousel->table, 0, 0x1e);
    for (carousel->visibleCount = 0; carousel->visibleCount < 0x1e; carousel->visibleCount++)
        if (carousel->table[carousel->visibleCount] < 0) break;
}
