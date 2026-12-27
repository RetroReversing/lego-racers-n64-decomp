s32 drawRectQuad(void *);
/* Draws the object's rectangle only when its flag at +0xA4 is set; returns the draw result or 0. */ s32 drawRectIfVisible(void *obj) {
    if (*(s32 *)((u8 *)obj + 0xA4) == 0) return 0;
    return drawRectQuad(obj);
}
