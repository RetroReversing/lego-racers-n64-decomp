#define OWNER_S32(o) (*(int *)((char *)owner + (o)))
typedef struct { int x, y, w, h; } Rect;
void layoutElementRects(char *, Rect *);
/* Sizes the owner's area from its extents, then lays out the two element groups within it. */
void layoutElementGroups(char *owner) {
    Rect area;

    area.y = 0;
    area.x = 0;
    area.h = OWNER_S32(0x3C) - OWNER_S32(0x34);
    area.w = OWNER_S32(0x1E4) - OWNER_S32(0x1DC);
    layoutElementRects(owner + 0x1AC, &area);
    area.w = OWNER_S32(0x38) - OWNER_S32(0x30);
    area.x = area.w - (OWNER_S32(0x400) - OWNER_S32(0x3F8));
    layoutElementRects(owner + 0x3C8, &area);
}
