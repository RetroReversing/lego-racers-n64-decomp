typedef struct { s32 x, y, w, h; } Rect8011421C;
typedef struct { char pad[0x30]; s32 x; s32 y; char pad2[0xB8 - 0x38]; s32 width; s32 height; } S8011421C;
void setElementRect(S8011421C *, Rect8011421C *);

/* Sets an element's width and moves its rectangle to the new size, keeping its position and height. */
void setElementWidth(S8011421C *element, s32 width) {
    Rect8011421C rect;
    s32 x, y;
    x = element->x;
    element->width = width;
    rect.x = x;
    rect.w = x + width;
    y = element->y;
    rect.y = y;
    rect.h = y + element->height;
    setElementRect(element, &rect);
}
