typedef struct { s32 x0, y0, x1, y1; } ElementRect;
typedef struct { u8 unk00[0xB8]; s32 width; s32 height; } PlaceableElement;
void setElementRect(PlaceableElement *, ElementRect *);
/* Places the element with its top-left corner at (x, y), keeping its width and height. */
void placeElement(PlaceableElement *element, s32 x, s32 y) {
    ElementRect rect;
    rect.x0 = x;
    rect.x1 = x + element->width;
    rect.y0 = y;
    rect.y1 = y + element->height;
    setElementRect(element, &rect);
}
