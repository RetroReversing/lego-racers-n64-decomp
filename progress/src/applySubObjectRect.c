typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 p0[0x30]; s32 minX, minY, maxX, maxY; u8 p1[0x174 - 0x40]; s32 a[10]; u8 idx; u8 p2[0xB]; s32 e[6]; } LayoutObj;
extern void setElementRect(void *, Rect *);
extern void func_80124E90(void *, void *);

/* Gives the layout element at +0x1C0 the object's bounds as a rect, then sets its value and position for the current index. */
s32 applySubObjectRect(LayoutObj *obj) {
    u8 *element = (u8 *)obj + 0x1C0;
    Rect rect;
    rect.y = 0;
    rect.x = 0;
    rect.w = obj->maxX - obj->minX;
    rect.h = obj->maxY - obj->minY;
    setElementRect(element, &rect);
    *(s32 *)(element + 0x58) = obj->e[obj->idx];
    func_80124E90(element, &obj->a[obj->idx]);
    return 0;
}
