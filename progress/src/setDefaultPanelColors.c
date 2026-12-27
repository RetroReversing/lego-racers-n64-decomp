typedef struct { unsigned char r, g, b, a; } C;
void setPanelColorPair(void *, C *, C *);

/* Sets a panel to the default grey (0x78) and white (0xFF) color pair. */
void setDefaultPanelColors(void *panel) {
    C greyColor;
    C whiteColor;

    greyColor.b = 0x78;
    greyColor.g = 0x78;
    greyColor.r = 0x78;
    greyColor.a = 0x78;
    whiteColor.b = 0xFF;
    whiteColor.g = 0xFF;
    whiteColor.r = 0xFF;
    whiteColor.a = 0xFF;
    setPanelColorPair(panel, &greyColor, &whiteColor);
}
