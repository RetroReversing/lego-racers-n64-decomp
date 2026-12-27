typedef struct { s16 d; s16 i; void (*f)(void *, void *); } VE;
typedef struct { s32 a, b, c, d; } Q;
typedef struct { char p0[0x30]; char x30[0x24]; VE *vt; char p1[0x264-0x58]; char sub[0x30]; Q q; char p2[0x2DC-0x2A4]; s32 n; } S;
void wrapTextBlock(void *, s32, s32); void setElementRect(void *, Q *);

/* Wraps the label's text to the given width, shrinks its rectangle to the visible line count when
 * there are fewer lines than rows, then refreshes the label's element. */
void layoutWrappedLabel(S *label, s32 width) {
    wrapTextBlock(label->sub, width, 1);
    if (label->n != 0) {
        Q *rect = &label->q;
        if (label->n < rect->c - label->q.a) {
            Q clipRect;
            clipRect.b = rect->b;
            clipRect.d = rect->d;
            clipRect.a = label->q.a;
            clipRect.c = clipRect.a + label->n;
            setElementRect(label->sub, &clipRect);
        }
    }
    label->vt[5].f((char *)label + label->vt[5].d, label->x30);
}
