#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s32 a,b,c,d; } Rect;
void centerTextInRect(void*,s32,void*,Rect*,Rect*,s32), drawTextObject(void*,Rect*,Rect*,s32,void*,s32,s32);
/* Slides a panel from fromRect to toRect: the stored rect is shifted by the same offset, the panel is drawn at its start rect, and the slide is then drawn from there. Always returns 0. */
s32 updatePanelSlide(char *panel, Rect *fromRect, Rect *toRect) {
    Rect from, to; s32 dx = toRect->a - fromRect->a, dy = toRect->b - fromRect->b;
    to = *toRect; from = *fromRect; to.d -= 2; from.d -= 2;
    centerTextInRect(panel, I(panel,0x214), panel + 0x208, &from, &(*(Rect*)(panel + 0x218)), 0);
    (*(Rect*)(panel + 0x218)).c -= (*(Rect*)(panel + 0x218)).a;
    (*(Rect*)(panel + 0x218)).a = 0;
    from.b = (*(Rect*)(panel + 0x218)).b + dy;
    from.d = (*(Rect*)(panel + 0x218)).d + dy;
    from.a = (*(Rect*)(panel + 0x218)).a + dx;
    from.c = (*(Rect*)(panel + 0x218)).c + dx;
    drawTextObject(panel, &from, &to, I(panel,0x214), panel + 0x208, 0, 0);
    return 0;
}
