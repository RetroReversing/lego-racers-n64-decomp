typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x108]; VE e; } VT;
typedef struct { VT *vt; } S;
typedef struct { char p[8]; int x8; } W;
typedef struct { char pad[0x22]; unsigned short fl; } H;
typedef struct { H *h; W w; char p[0x2CA4 - 4 - sizeof(W)]; int x2ca4; char p2[0x4614 - 0x2CA8]; unsigned int fl; } G;
typedef struct { int a, b, c; } R;
int isSubpanelReady(S *, G *); void setScreenMode(S *, G *, int, int); void pushIndex(W *, int); int buildListPage(S *, G *, int, R *); void layoutPageItems(S *);
/* Refreshes the current screen page: ensures the screen mode is set, handles pending index pushes, and lays out the page items when the input is accepted. */
int refreshScreenPage(S *screen, G *state, int input) {
    R bounds;
    W *indexStack;
    if (isSubpanelReady(screen, state) == 0) setScreenMode(screen, state, 1, 1);
    indexStack = &state->w;
    if (indexStack->x8 == 1) { indexStack->x8 = 0; pushIndex(indexStack, 2); pushIndex(indexStack, 3); }
    bounds.a = 1; bounds.b = 1; bounds.c = 0xFFFF2;
    state->fl &= ~9;
    state->h->fl &= ~2;
    state->x2ca4 = 0;
    if (buildListPage(screen, state, input, &bounds) == 0) return 0;
    screen->vt->e.f((char *)screen + screen->vt->e.d);
    layoutPageItems(screen);
    return 1;
}
