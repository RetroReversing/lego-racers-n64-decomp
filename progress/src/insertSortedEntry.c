typedef struct { char pad[0x78]; int id[3]; float v[3]; int w[3]; } S;

/* Inserts an entry into a list of three, kept sorted by ascending score; the last entry is dropped when the list is full. */
void insertSortedEntry(S *list, int entryId, int weight, float score) {
    unsigned int i = 0, j;
    while (i < 2 && list->id[i] != 0) {
        if (score < list->v[i]) {
            for (j = 2; i < j; j--) {
                list->id[j] = list->id[j - 1];
                list->w[j] = list->w[j - 1];
                list->v[j] = list->v[j - 1];
            }
            break;
        }
        i++;
    }
    list->id[i] = entryId;
    list->w[i] = weight;
    list->v[i] = score;
}
