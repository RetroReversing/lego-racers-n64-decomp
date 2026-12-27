typedef struct { int a, b, c; } V3;
typedef struct { int x0; int a[3]; int x10; int x14; unsigned char fl; char p[7]; V3 v; int x2c, x30; } S;
typedef struct { int x0; int a[3]; int x10; V3 v; int x20, x24, x28, x2c; } Q;
void resetObjectEntryBlock(S *);

/* Loads a parsed object definition into a list entry: releases the entry's previous contents if it was loaded, copies the parsed fields across, sets the flags from the optional parts and marks the entry as loaded. */
void loadObjectEntry(S *entry, Q *parsed) {
    unsigned int axis;
    if (entry->x14 != 0) resetObjectEntryBlock(entry);
    entry->x10 = parsed->x0;
    for (axis = 0; axis < 3; axis++) entry->a[axis] = parsed->a[axis];
    entry->x0 = parsed->x10; entry->v = parsed->v; entry->x2c = parsed->x20; entry->x30 = parsed->x24;
    if (parsed->x28 != 0) entry->fl |= 2;
    if (parsed->x2c != 0) entry->fl |= 4;
    entry->x14 = 1;
}
