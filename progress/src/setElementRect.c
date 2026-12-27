typedef struct { s16 d; s16 i; void (*f)(); } VTEntry;
typedef struct { VTEntry *vt; } Owner;
typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct { char p[0x24]; Owner *owner; char p1[0x30-0x28]; Rect rect; } Element;
/* Sets an element's rectangle. If its size changes the owner's resize hook runs; if its origin changes, the owner's move hook runs. */
void setElementRect(Element *element, Rect *rect) {
    Owner *owner = element->owner;
    if (owner) {
        s32 oldWidth = element->rect.x1 - element->rect.x0;
        s32 newWidth = rect->x1 - rect->x0;
        s32 heightDelta = (element->rect.y1 - element->rect.y0) - (rect->y1 - rect->y0);
        if (oldWidth != newWidth || heightDelta != 0) owner->vt[4].f((char *)owner + owner->vt[4].d, element);
        if (element->rect.x0 != rect->x0 || element->rect.y0 != rect->y0) element->owner->vt[3].f((char *)element->owner + element->owner->vt[3].d, element);
    }
    element->rect = *rect;
}
