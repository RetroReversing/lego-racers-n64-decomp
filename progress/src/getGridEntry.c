typedef struct GridRow { int a; void *e[9]; } GridRow;
typedef struct Grid { char pad[0x370]; GridRow rows[4]; } Grid;

void *getGridTemplate(Grid *, int, int);
int hasGridKey(Grid *, int, void *);
void setGridSlot(Grid *, int, int, void *);

/* Returns the entry in row i, column j, creating it when the slot is empty. A new entry is only stored when the check in func_800F2468 accepts it; otherwise returns 0. */
void *getGridEntry(Grid *grid, int unused, int i, int j) {
    GridRow *row = &grid->rows[i];
    void *entry = row->e[j];

    if (entry != 0) {
        return entry;
    }
    entry = getGridTemplate(grid, i, j);
    if (entry == 0) {
        return 0;
    }
    if (hasGridKey(grid, i, entry) != 0) {
        return 0;
    }
    setGridSlot(grid, i, j, entry);
    return entry;
}
