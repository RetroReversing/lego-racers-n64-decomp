typedef struct { int x0; int a[3]; int x10; int x14; unsigned char fl; char p[3]; char p2[4]; int x20, x24, x28; } S;
typedef struct { int x0; int a[3]; int x10, x14, x18, x1c; } Q;
void releaseEntrySlot(S *);
/* Loads an entry record into a slot: releases the slot's previous entry first if it is in use,
 * copies the record's values and marks the slot as loaded (state 4). */
void loadEntrySlot(S *slot, Q *entry) {
    unsigned int i;
    if (slot->x14 != 0) releaseEntrySlot(slot);
    slot->x10 = entry->x0;
    for (i = 0; i < 3; i++) slot->a[i] = entry->a[i];
    slot->x0 = entry->x10; slot->x20 = entry->x14; slot->x24 = entry->x18; slot->x28 = 0;
    if (entry->x1c != 0) slot->fl |= 4;
    slot->x14 = 4;
}
