typedef struct { char pad[0x1C]; int x1c; } H;
typedef struct { int a; H *h; char p[0x2CA8 - 8]; int x2ca8, x2cac; } S;
extern char D_800CBDA0[], D_800CBDAC[]; extern int D_80126C08, objectMemRegion;
void parseNamedElements(char *, char *, char *, int); void parseNamedEntryArray(char *, char *, char *, char *, int); void skipCodeScreenTable(char *); void resetEntryTable(char *, int); void armObject(char *); void loadStringTable(char *, char *);

/* Loads the code screen's named element tables and its string table, sized from the record's counts, then sets the object memory region. */
void loadCodeScreenTables(S *screen) {
    char *base = (char *)screen;
    screen->x2cac = 0; screen->x2ca8 = 0;
    parseNamedElements(base + 0x3DB0, base + 0x4774, D_800CBDA0, screen->h->x1c);
    parseNamedEntryArray(base + 0x3DC4, base + 0x4774, base + 0x3DB0, D_800CBDA0, screen->h->x1c);
    skipCodeScreenTable(base + 0x4634);
    resetEntryTable(base + 0x3DD8, 2);
    armObject(base + 0x474C);
    loadStringTable(base + 0x474C, D_800CBDAC);
    objectMemRegion = D_80126C08;
}
