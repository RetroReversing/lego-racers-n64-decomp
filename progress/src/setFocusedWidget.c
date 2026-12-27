#define FIELD(t, p, off) (*(t *)((s8 *)(p) + (off)))
/* Widget objects sit inside the screen at fixed offsets: five option rows 0x2f0 apart from 0x4f4, plus two tail widgets at 0x1c74 and 0x1f64. */
/* Selects option row n: sets the selected index on the page object at +0x354, the mode to 15 and the dirty flag to 1. */
#define SELECT_OPTION(s, n) { FIELD(s32, FIELD(char *, s, 0x354), 0x4620) = n; FIELD(u16, s, 0x360) = 15; FIELD(s32, s, 0x364) = 1; }
void applyMergedEntries(void *, void *, s32, s32, s32), spawnWidgetAt(void *, void *, void *, s32), releaseLastTreeNode(void *);

/* Makes w the focused widget of screen s. Option rows select their index, the first tail widget runs its setup and the last one only resets its mode. */
void setFocusedWidget(char *s, char *w) {
    if (w == s + 0x4f4) SELECT_OPTION(s, 0)
    else if (w == s + 0x7e4) SELECT_OPTION(s, 1)
    else if (w == s + 0xad4) SELECT_OPTION(s, 2)
    else if (w == s + 0xdc4) SELECT_OPTION(s, 3)
    else if (w == s + 0x10b4) SELECT_OPTION(s, 4)
    else if (w == s + 0x13a4) {
        applyMergedEntries(s, s + 0x1c74, 0xa1, 0x4f, 0x73);
        applyMergedEntries(s, s + 0x1f64, 0xa1, 0x4e, 0x74);
        spawnWidgetAt(s, s + 0x1c74, s + 0x1f64, 0x77);
    } else if (w == s + 0x1c74) {
        releaseLastTreeNode(FIELD(void *, s, 0x284));
        FIELD(u16, s, 0x360) = 3;
        FIELD(s32, s, 0x364) = 1;
    } else if (w == s + 0x1f64) releaseLastTreeNode(FIELD(void *, s, 0x284));
    FIELD(char *, s, 0x35c) = w;
}
