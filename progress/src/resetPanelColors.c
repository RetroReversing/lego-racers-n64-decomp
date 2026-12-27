typedef struct { u8 r, g, b, a; } Col800FC818;
void setPanelColorPair(void *, Col800FC818 *, Col800FC818 *);
/* Sets a panel's two colour pairs to the default grey, 0x78 in every channel. */ void resetPanelColors(void *panel) {
    Col800FC818 c1;
    Col800FC818 c2;

    c1.b = 0x78;
    c1.g = 0x78;
    c1.r = 0x78;
    c1.a = 0x78;
    c2.b = 0x78;
    c2.g = 0x78;
    c2.r = 0x78;
    c2.a = 0x78;
    setPanelColorPair(panel, &c1, &c2);
}
