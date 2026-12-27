typedef struct Rect { s32 left, top, right, bottom; } Rect;
/* A view with its shift record (offset) and its current rectangle. */
typedef struct ScrollView {
    char pad00[0x5C];
    Rect offset;            /* 0x5C: records how far each side was moved */
    Rect rect;              /* 0x6C */
} ScrollView;

/* Moves the view's rectangle inside the bounds on each side that sticks out.
 * Every shift is also recorded in the offset rectangle. */
void clampRectToBounds(ScrollView *s, Rect *bounds) {
    s32 d;
    if (s->rect.top < bounds->top) {
        d = bounds->top - s->rect.top;
        s->offset.top = d;
        s->rect.top += d;
    }
    if (s->rect.left < bounds->left) {
        d = bounds->left - s->rect.left;
        s->offset.left = d;
        s->rect.left += d;
    }
    if (s->rect.right > bounds->right) {
        d = s->rect.right - bounds->right;
        s->offset.right -= d;
        s->rect.right -= d;
    }
    if (s->rect.bottom > bounds->bottom) {
        d = s->rect.bottom - bounds->bottom;
        s->offset.bottom -= d;
        s->rect.bottom -= d;
    }
}
