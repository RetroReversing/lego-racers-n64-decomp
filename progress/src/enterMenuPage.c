#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void refreshMenuPanel(void*,s32), setStatusLabel(void*,s32), setWidgetTextById(void*,u16,s32), fitWindowToParent(void*,s32);

/* Flags a widget for refresh by setting bit 0x40000000 in its flags word at offset 0x18. */
static __inline__ void requestWidgetRefresh(void *w) { I(w,0x18) |= 0x40000000; }

/* Shows a menu page: flags three widgets for refresh, then refreshes the panel, its status label and its title, and fits the title window. */
void enterMenuPage(char *panel) {
    requestWidgetRefresh(panel + 0x3f98);
    requestWidgetRefresh(panel + 0x4288);
    requestWidgetRefresh(panel + 0x4578);
    refreshMenuPanel(panel + 0x4288, 5);
    setStatusLabel(panel + 0x4868, 3);
    setWidgetTextById(panel + 0x3070, 4, 1);
    fitWindowToParent(panel + 0x3070, 0x1e);
}
