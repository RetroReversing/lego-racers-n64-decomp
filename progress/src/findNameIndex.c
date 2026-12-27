typedef struct { s32 a; u16 *base; u16 *idx; u16 n; } NameList;
s32 wideStrEquals(u16 *, u16 *);
/* Returns the index of the first entry in the name list that equals name, or 0xFFFF if none does. */
s32 findNameIndex(NameList *list, u16 *name) {
    s32 i;
    for (i = 0; i < list->n; i++) { if (wideStrEquals(name, list->base + list->idx[i])) goto found; } return 0xFFFF; found: return i;
}
