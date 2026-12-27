typedef struct { char p[0x2A4]; char slotData[0x2CF8-0x2A4]; s32 assetFlag; char p1[0x4598-0x2CFC]; s32 loaded; s32 panelReady; } CourseState;
typedef struct { char p[0x914]; char menuPanel[0x36C8-0x914]; char slotList[4]; } CourseScreen;
void ensureCourseMenu(CourseScreen *, CourseState *, s32); s32 isWordSet(s32 *); void loadCourseAssets(CourseScreen *, CourseState *, s32); void setupNamedPanel(CourseScreen *, CourseState *, s32); s32 runPanelTransition(CourseScreen *, CourseState *, s32); void setupPartEntry(CourseScreen *); void updateSelectedEntry(CourseScreen *); void refreshEntryItems(CourseScreen *); void refreshMenuPanel(void *, u32); void setSlotSource(void *, void *); void buildSlotList(void *, s32);

/* Prepares the course select screen: loads assets and panels as needed, then fills the part and slot lists. Returns 0 if the check fails. */
s32 prepareCourseSelect(CourseScreen *p, CourseState *g, s32 c) {
    ensureCourseMenu(p, g, c);
    if (!isWordSet(&g->assetFlag)) loadCourseAssets(p, g, 1);
    if (!g->panelReady) setupNamedPanel(p, g, 0);
    g->loaded = 1;
    if (!runPanelTransition(p, g, c)) return 0;
    setupPartEntry(p);
    updateSelectedEntry(p);
    refreshEntryItems(p);
    refreshMenuPanel(p->menuPanel, 5);
    setSlotSource(p->slotList, g->slotData);
    buildSlotList(p->slotList, 4);
    return 1;
}
