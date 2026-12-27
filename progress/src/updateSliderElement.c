typedef struct { int x, y, w, h; } Rc;
typedef struct { char p[0x10]; Rc b; } R;
typedef struct { char p[0x18]; unsigned int fl; char p1[0x1DC - 0x1C]; Rc x1dc; char p2[0x2D8 - 0x1EC]; unsigned char x2d8; char p3[0x3F8 - 0x2D9]; int x3f8; char p4[0x4F4 - 0x3FC]; unsigned char x4f4; char p5[0x5EC - 0x4F5]; char x5ec[0x30]; Rc x61c; char p6[0x6D0 - 0x62C]; Rc x6d0; } S;
void dispatchObjectEvent(S *, R *, int); void setElementRect(char *, Rc *);
S *updateSliderElement(S *element, R *out, int delta) {
    Rc thumbRect;
    int locked, width;
    Rc *track;
    /* Runs the base update, then, if the element is visible and not locked, shifts its slider rect by delta, clamps it to the track and applies it. */
    dispatchObjectEvent(element, out, delta);
    if (((element->fl >> 28) & 1) == 0) return 0;
    locked = 0;
    if ((element->x2d8 & 4) || (element->x4f4 & 4)) locked = 1;
    if (locked) return element;
    track = &element->x1dc;
    out->b = element->x6d0;
    thumbRect = element->x61c;
    width = thumbRect.w - thumbRect.x;
    thumbRect.x += delta; thumbRect.w += delta;
    if (thumbRect.x < track->w) { thumbRect.x = track->w; thumbRect.w = track->w + width; }
    else if (element->x3f8 < thumbRect.w) { thumbRect.w = element->x3f8; thumbRect.x = element->x3f8 - width; }
    setElementRect(element->x5ec, &thumbRect);
    return element;
}
