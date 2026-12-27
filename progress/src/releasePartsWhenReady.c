/* Once every present part is ready, clears its hold flag on each part and marks the set released. */
void releasePartsWhenReady(PartSet *set) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (set->parts[i] && !isPartReady(set->parts[i])) return;
    }
    i = 0;
    while (1) {
        if (i >= 4) break;
        if (set->parts[i]) set->parts[i]->flags &= ~0x10000;
        i++;
    }
    set->state = 1;
}
