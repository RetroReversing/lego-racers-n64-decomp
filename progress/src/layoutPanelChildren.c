#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef void (*VF)(void*,...);
void setElementRect(void*,void*);
#define SUB(o,k) I(F(char*,panel,o),k)
#define LAYOUT_CHILD(off,box) { char *child = panel + off; char *owner = F(char*,panel,off + 0x54); ((VF)F(void*,owner,0x2c))(child + F(s16,owner,0x28), &box); }

/* Lays out a panel's child widgets from its rect and the sizes of its sub-objects, then places the sub-panel at +0x58. */
void layoutPanelChildren(char *panel, void *rect) {
    Rect rectA, rectB, rectC;
    setElementRect(panel, rect);
    if (I(panel,0x18) < 0) {
        rectA.x0 = 0; rectA.y0 = 0; rectA.x1 = SUB(0x3dc,0x30); rectA.y1 = SUB(0x3dc,0x34);
        rectC.x1 = I(panel,0x38) - I(panel,0x30);
        rectC.x0 = rectC.x1 - SUB(0x3e4,0x30);
        rectC.y0 = 0; rectC.y1 = rectA.y1;
        rectB.x0 = rectA.x1; rectB.y0 = 0; rectB.x1 = rectC.x0; rectB.y1 = SUB(0x3e0,0x34);
        LAYOUT_CHILD(0xfc, rectA) LAYOUT_CHILD(0x158, rectB) LAYOUT_CHILD(0x1b4, rectC)
        rectA.x1 = rectC.x1;
        rectA.x0 = rectA.x1 - SUB(0x3ec,0x30);
        rectA.y1 = I(panel,0x3c) - I(panel,0x34);
        rectA.y0 = rectA.y1 - SUB(0x3ec,0x34);
        rectB.x0 = rectA.x1 - SUB(0x3e8,0x30); rectB.y0 = rectC.y1; rectB.x1 = rectA.x1; rectB.y1 = rectA.y0;
        LAYOUT_CHILD(0x210, rectB) LAYOUT_CHILD(0x26c, rectA)
        rectC.x0 = 0; rectC.x1 = SUB(0x3f4,0x30); rectC.y1 = rectA.y1; rectC.y0 = rectA.y1 - SUB(0x3f4,0x34);
        rectB.x0 = rectC.x1; rectB.x1 = rectA.x0; rectB.y1 = rectA.y1; rectB.y0 = rectA.y1 - SUB(0x3f0,0x34);
        LAYOUT_CHILD(0x2c8, rectB) LAYOUT_CHILD(0x324, rectC)
        {
            char *sub = panel + 0x12c;
            rectB.x0 = 0; rectB.x1 = SUB(0x3f8,0x30); rectB.y0 = I(sub,0xc); rectB.y1 = rectC.y0;
            LAYOUT_CHILD(0x380, rectB)
            rectA.x0 = I(sub,8); rectA.x1 = I(panel,0x1e4); rectA.y0 = I(sub,0xc); rectA.y1 = I(panel,0x358);
            setElementRect(panel + 0x58, &rectA);
        }
    }
}
