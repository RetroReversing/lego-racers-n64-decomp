typedef struct { s32 v[7]; } Placement;
typedef struct { s32 unk00[2]; s32 count; Placement *items; } PlacementList;
extern s32 placeAllPieces(PlacementList *);
/* Removes entry i from the list. Keeps the removal if all pieces still place; otherwise puts the entry back and returns 0. */
s32 tryRemovePlacement(PlacementList *o, s32 i) {
    if (i < o->count && i >= 0) {
        Placement e = o->items[i];
        s32 j;
        o->count--;
        for (j = i; j < o->count; j++) {
            o->items[j] = o->items[j + 1];
        }
        if (placeAllPieces(o)) {
            return 1;
        }
        j = o->count;
        o->count = j + 1;
        for (; j > i; j--) {
            o->items[j] = o->items[j - 1];
        }
        o->items[i] = e;
        j = placeAllPieces(o);
    }
    return 0;
}
