typedef struct { s32 x0; s32 count; s32 *indices; } PartIndexList;
typedef struct { u8 pad00[0x4C]; PartIndexList *indexList; u8 pad50[0x74 - 0x50]; void *dst; } PartSnapshot;
void setS32ByIndex(void *, s32, s32); void copyKeyframeRange(void *, void *, void *, s32); void copyPaletteRange(void *, void *, void *, s32);
/* Copies keyframes and palette from src to its dst, then sets each dst slot from src's index list. */
void copyPartSnapshot(PartSnapshot *src) {
    PartIndexList *list = src->indexList;
    void *dst = src->dst;
    s32 count = list->count;
    s32 i;
    copyKeyframeRange(src, list, dst, 0);
    copyPaletteRange(src, list, dst, 0);
    i = 0;
loop:
    if (i < count) {
        setS32ByIndex(dst, i, list->indices[i]);
        i++;
        goto loop;
    }
}
