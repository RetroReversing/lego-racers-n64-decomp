#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
static __inline__ u16 len(void *a) { return F(u16,a,8) - F(u16,a,6); }
static __inline__ void dec(void *a) { F(u16,a,8) = len(a) - 1; }
void updateStringLength(void *);
void measureTextWidth(s32, void *, void *, void *);
void placeElement(void *, s32, s32);
#define TEXT ((char *)panel + 0x208)

/* Lays out a panel's text field: trims the string in mode 4, measures it, then places the field's label. */
void layoutPanelText(void *panel) {
    s32 textWidth, textHeight;
    if (I(panel, 0x1f8) == 4) dec(TEXT);
    measureTextWidth(I(panel, 0x214), TEXT, &textWidth, &textHeight);
    updateStringLength(TEXT);
    placeElement((char *)panel + 0x23c, textWidth + I(panel, 0x30), I(panel, 0x3c) - 2);
}
