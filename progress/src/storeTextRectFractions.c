#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define PP(p,o) F(u8 *,p,o)
#define HU(p,o) F(u16,p,o)

typedef struct { s32 x0, y0, x1, y1; } R;
void releaseStringBuffer(void *, s32);
void *initItemB(void *);
s32 copyNameToTable(void *, void *, u16);
void centerTextInRect(void *, s32, void *, R *, R *, s32);

typedef struct {
    u8 pad00[0x19C];
    u8 index;               /* 0x19C: selects which t[] entry to centre */
    u8 pad19D[0xB];
    f32 fracLeft, fracTop, fracRight, fracBottom; /* 0x1A8: where the text sits inside the bounds, 0..1 */
    u8 pad1B8[0x14];
    s32 t[4];
} TextLayout;

/* Centres the item's text inside its bounds rectangle and stores where the text lands as fractions (0..1) of those bounds. */
void storeTextRectFractions(TextLayout *layout, u8 *item) {
    s32 nameBuf[4];
    R textRect;
    R *bounds;
    f32 offset, span;

    initItemB(nameBuf);
    bounds = (R *)(item + 0x10);
    copyNameToTable(PP(item,0x84), nameBuf, HU(item,0xE8));
    centerTextInRect(layout, layout->t[layout->index], nameBuf, bounds, &textRect, 0);

    offset = textRect.x0 - bounds->x0;
    span = bounds->x1 - bounds->x0;
    layout->fracLeft = offset / span;
    layout->fracRight = (f32)(textRect.x1 - bounds->x0) / span;
    offset = textRect.y0 - bounds->y0;
    span = bounds->y1 - bounds->y0;
    layout->fracTop = offset / span;
    layout->fracBottom = (f32)(textRect.y1 - bounds->y0) / span;
    releaseStringBuffer(nameBuf, 2);
}
