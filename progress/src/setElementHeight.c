typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct { char pad[0x30]; s32 x0, y0; char pad2[0xB8 - 0x38]; s32 width, height; } Element;
void setElementRect(Element *, Rect *);

/* Sets an element's height, keeping its origin and width, and applies the new rectangle. */
void setElementHeight(Element *element, s32 height) {
    Rect rect;

    element->height = height;
    rect.x0 = element->x0;
    rect.x1 = rect.x0 + element->width;
    rect.y0 = element->y0;
    rect.y1 = rect.y0 + height;
    setElementRect(element, &rect);
}
