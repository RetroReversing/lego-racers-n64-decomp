typedef struct { u8 r, g, b; } C;
void setPanelColorPair(void *, C *, C *);
/* Sets a panel's two colors: dim grey (0x78) and white. */
void setPanelGreyWhiteColors(void *panel) {
    C dim, bright;
    dim.b = 0x78;
    dim.g = 0x78;
    dim.r = 0x78;
    bright.b = 0xFF;
    bright.g = 0xFF;
    bright.r = 0xFF;
    setPanelColorPair(panel, &dim, &bright);
}
