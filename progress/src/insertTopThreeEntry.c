typedef struct { char pad[0x78]; int id[3]; float v[3]; } S;
/* Inserts an id and its value into a list of three entries kept in ascending value order; the last entry is dropped when the list is full. */
void insertTopThreeEntry(S *list, int entryId, float value) {
    unsigned int i = 0, j;
    while (i < 2 && list->id[i] != 0) { if (value < list->v[i]) { for (j = 2; i < j; j--) { list->id[j] = list->id[j - 1]; list->v[j] = list->v[j - 1]; } break; } i++; }
    list->id[i] = entryId; list->v[i] = value;
}
