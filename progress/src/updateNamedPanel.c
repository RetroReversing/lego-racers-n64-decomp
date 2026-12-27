typedef struct { unsigned char r, g, b; } C3;
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x30]; VE e; } VT;
typedef struct { char p[8]; VT *vt; } X;
typedef struct { char pad[0x1C]; int value; } H;
typedef struct { H *h; char p[0x459C - 4]; int initialized; } G;
typedef struct { char p[0x5C]; unsigned int flags; } W;
typedef struct { char pad[0x21F4]; char textBuf[0x34C]; W window; char p2[0x263C - 0x2540 - sizeof(W)]; X textNode; } Panel;
extern char D_800CCD54[];
void setupNamedPanel(Panel *, G *, int); int runPanelTransition(Panel *, G *, int); void setPanelColorPair(Panel *, C3 *, C3 *); void refreshPartName(Panel *); void snapToPathStart(W *, int); void updateNameEntryText(char *, int); void openMenuItemAndRefresh(char *, int);

/* Draws the panel frame and label when the panel is active; returns 0 if the panel is not ready. */
int updateNamedPanel(Panel *p, G *g, int c) {
    C3 dimColor, brightColor;
    X *textNode;
    if (g->initialized == 0) setupNamedPanel(p, g, 0);
    if (runPanelTransition(p, g, c) == 0) return 0;
    dimColor.b = 0x78; dimColor.g = 0x78; dimColor.r = 0x78;
    brightColor.b = 0xB4; brightColor.g = 0xB4; brightColor.r = 0xB4;
    setPanelColorPair(p, &dimColor, &brightColor);
    refreshPartName(p);
    textNode = &p->textNode;
    textNode->vt->e.f((char *)textNode + textNode->vt->e.d, D_800CCD54, g->h->value);
    { W *w = &p->window; char *t; snapToPathStart(w, 0); t = p->textBuf; w->flags |= 0x10000; updateNameEntryText(t, 4); openMenuItemAndRefresh(t, 4); }
    return 1;
}
