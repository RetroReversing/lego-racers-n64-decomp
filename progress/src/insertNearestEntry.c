typedef struct { char pad[0x78]; int ids[3]; float dists[3]; int tags[3]; int markers[3]; int kinds[3]; } NearestList;

/* Inserts an entry into the two-slot list kept in ascending distance order, shifting farther entries down; the new slot's marker is set to -1. */
void insertNearestEntry(NearestList *list, int id, int tag, int kind, float dist) {
    unsigned int slot, shift;
    slot = 0;
    while (slot < 2 && list->ids[slot] != 0) {
        if (dist < list->dists[slot]) {
            for (shift = 2; slot < shift; shift--) {
                list->ids[shift] = list->ids[shift - 1];
                list->tags[shift] = list->tags[shift - 1];
                list->kinds[shift] = list->kinds[shift - 1];
                list->dists[shift] = list->dists[shift - 1];
            }
            break;
        }
        slot++;
    }
    list->ids[slot] = id;
    list->tags[slot] = tag;
    list->markers[slot] = -1;
    list->kinds[slot] = kind;
    list->dists[slot] = dist;
}
