void toRectLocalPoint(Widget *, s32 *, s32 *);

s32 testWidgetHit(Widget *widget, s32 eventId, s32 screenX, s32 screenY) {
    WidgetOwner *owner;
    s32 x = screenX, y = screenY;
    if (!((widget->flags >> 30) & 1)) return 0;
    toRectLocalPoint(widget, &x, &y);
    if (widget->vt[13].fn((char *)widget + widget->vt[13].delta, eventId, x, y) != 0) return 1;
    owner = widget->owner;
    return owner->vt[10].fn((char *)owner + owner->vt[10].delta, eventId, x, y);
}
