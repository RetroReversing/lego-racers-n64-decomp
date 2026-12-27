typedef struct { int x, y, w, h; } Rc;
#define MAX(a, b) ((a) < (b) ? (b) : (a))
#define MIN(a, b) ((a) > (b) ? (b) : (a))
/* Writes into out the overlap of two rects: the larger origin and the smaller size. */
void intersectRect(void *self, Rc *a, Rc *b, Rc *out) {
    out->y = MAX(a->y, b->y);
    out->x = MAX(a->x, b->x);
    out->w = MIN(a->w, b->w);
    out->h = MIN(a->h, b->h);
}
