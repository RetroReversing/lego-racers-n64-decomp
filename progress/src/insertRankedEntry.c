/* Inserts an entry into the ranked list in ascending value order, shifting lower-ranked entries down. */
void insertRankedEntry(RankedList *list, s32 id, s32 weight, f32 value) {
    u32 i = 0, j;
    while (i < 2 && list->id[i] != 0) {
        if (value < list->value[i]) {
            for (j = 2; i < j; j--) {
                list->id[j] = list->id[j - 1];
                list->weight[j] = list->weight[j - 1];
                list->value[j] = list->value[j - 1];
            }
            break;
        }
        i++;
    }
    list->id[i] = id;
    list->tag[i] = -1;
    list->weight[i] = weight;
    list->value[i] = value;
}
