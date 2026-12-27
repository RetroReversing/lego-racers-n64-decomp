typedef struct { int a, b, c; } Q;
typedef struct { char pad[0x5A4]; int x5a4; char p[0x171C - 0x5A8]; int a, b; } S;
typedef struct { char pad[0x2CF8]; char m[0x459C - 0x2CF8]; int x459c; } G;
int isWordSet(void *); void loadCourseAssets(S *, G *, int); void setupNamedPanel(S *, G *, int); void matchSlotEntries(S *, G *, int); int runPanelTransition(S *, G *, int); void initEntryPanel(S *);

/* Prepares a list page: stores the layout's size, loads the course assets and named panel if they are missing, matches the slot entries, and runs the panel transition. Returns 0 if the transition fails. */
int prepareListPage(S *page, G *game, int panelState, Q *layout) {
    int width, height;
    width = layout->a; page->a = width; height = layout->b; page->b = height; page->x5a4 = height * width;
    if (isWordSet(game->m) == 0) loadCourseAssets(page, game, 1);
    if (game->x459c == 0) setupNamedPanel(page, game, 0);
    matchSlotEntries(page, game, layout->c);
    if (runPanelTransition(page, game, panelState) == 0) return 0;
    initEntryPanel(page);
    return 1;
}
