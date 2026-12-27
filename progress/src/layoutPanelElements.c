#define AT(o) ((char *)ui + (o))

typedef struct { s32 left, top, right, bottom; } Rect;
typedef struct { char pad[0x30]; Rect rect; } Panel;
typedef struct { char p[4]; } UiContext;

void spawnTemplateItem(UiContext *, char *, unsigned short, unsigned short);
void spawnTemplateItemKind(UiContext *, char *, unsigned short, unsigned short, unsigned short);
void applyMergedEntries(UiContext *, char *, unsigned short, unsigned short, unsigned short);
void fitWindowToParent(Panel *, int);
void setElementRect(Panel *, Rect *);

/* Lays out the panel's elements at their fixed offsets, with their ids and sizes, then moves the panel's left edge to 0x20 when it is 0x1C1 or wider. */
void layoutPanelElements(UiContext *ui) {
    Panel *panel;
    Rect r;

    spawnTemplateItem(ui, AT(0x368), 0x52, 0x52);
    panel = (Panel *)AT(0x47C);
    spawnTemplateItemKind(ui, (char *)panel, 0x43, 0x43, 8);
    spawnTemplateItemKind(ui, AT(0x2544), 0x150, 0x40, 0x37);
    applyMergedEntries(ui, AT(0x4F4), 0x154, 0x4B, 0x31);
    applyMergedEntries(ui, AT(0x7E4), 0x155, 0x4B, 0x32);
    applyMergedEntries(ui, AT(0xAD4), 0x156, 0x4B, 0x33);
    applyMergedEntries(ui, AT(0xDC4), 0x157, 0x4B, 0x34);
    applyMergedEntries(ui, AT(0x10B4), 0xF7, 0x4B, 0x30);
    fitWindowToParent(panel, 0x1E);
    applyMergedEntries(ui, AT(0x13A4), 0x48, 0x4E, 0x1F);
    r = panel->rect;
    if (r.right - r.left >= 0x1C1) {
        r.left = 0x20;
        setElementRect(panel, &r);
    }
}
