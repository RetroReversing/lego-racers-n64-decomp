typedef struct { u8 pad[9]; s8 nameId, groupId, slot; f32 pos[5]; } SortKey;
/* Orders two sort keys: first by the five float fields (returns 1 or -1), then by the three bytes; 0 if equal. */
s32 compareSortKeys(SortKey *lhs, SortKey *rhs) {
    f32 floatDiff;
    s32 byteDiff, hasFloatDiff;

    hasFloatDiff = (floatDiff = lhs->pos[0] - rhs->pos[0]) != 0.0f || (floatDiff = lhs->pos[1] - rhs->pos[1]) != 0.0f || (floatDiff = lhs->pos[2] - rhs->pos[2]) != 0.0f || (floatDiff = lhs->pos[3] - rhs->pos[3]) != 0.0f || (floatDiff = lhs->pos[4] - rhs->pos[4]) != 0.0f;
    if (hasFloatDiff) {
        if (floatDiff > 0.0f) return 1;
        return -1;
    }
    {
        s32 hasByteDiff = (byteDiff = lhs->nameId - rhs->nameId) != 0 || (byteDiff = lhs->groupId - rhs->groupId) != 0 || (byteDiff = lhs->slot - rhs->slot) != 0;
        if (hasByteDiff) return byteDiff;
    }
    return 0;
}
