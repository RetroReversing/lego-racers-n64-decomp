#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
extern void setElementRect(void *, s32 *);
extern void placeWidgetInColumn(void *), layoutWidgetParts(void *), positionWidgetBelow(void *), clearTreeNodeFlags(void *);

/* Lays out a widget inside its parent rect: sets its half-size and centre, places its element rect, then runs the setup for its display mode. */
void layoutWidget(char *widget) {
    s32 elementRect[4];
    s32 *parentRect = (s32 *)(widget + 0x6f8);
    s32 *rect;
    F(f32, widget, 0x2a4) = (f32)(parentRect[2] + 0x28) * 0.5f;
    F(f32, widget, 0x2a8) = (f32)(parentRect[3] + 0x28) * 0.5f;
    elementRect[1] = parentRect[1] + 0x14;
    elementRect[3] = parentRect[3] + 0x14;
    elementRect[0] = parentRect[0] + 0x14;
    elementRect[2] = parentRect[2] + 0x14;
    setElementRect(widget + 0x6c8, elementRect);
    rect = (s32 *)(widget + 0x108);
    I(widget, 0x29c) = rect[2] >> 1;
    I(widget, 0x2a0) = rect[3] >> 1;
    switch (I(widget, 0x2b8)) {
    case 0:
        break;
    case 1:
        placeWidgetInColumn(widget);
        break;
    case 2:
        layoutWidgetParts(widget);
        positionWidgetBelow(widget);
        break;
    }
    clearTreeNodeFlags(widget);
}
