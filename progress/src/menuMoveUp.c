typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0xA8]; VE ea8; char p2[0xC8 - 0xB0]; VE ec8; } VT;
typedef struct { int a; int x4; int x8; } W;
typedef struct { char p[0x2C]; int x2c; char p2[0xD0 - 0x30]; } EL;
typedef struct { char p[0x30]; char x30[0x1C]; } C;
typedef struct { char p[0x54]; VT *vt; W *x58; void *x5c; int x60, x64, x68, x6c, x70; char p2[0x7C - 0x74]; EL *x7c; char p3[0xC4 - 0x80]; C *xc4; char p4[4]; int xcc; } S;
void shiftViewStack(S *); int wrapPartIndex(S *, int); void playMenuSound(void *, int); void *memset(void *, int, unsigned); void markMatchingSlot(C *, int);
/* Moves the menu selection up one entry: scrolls the view when the cursor is at the top of the window, plays the matching sound, and clears and refreshes the entries when no animation is running. Returns the new scroll offset. */
int menuMoveUp(S *menu) {
    int i;
    if (menu->x68 == 0) return 0;
    if (menu->x70 == 0) {
        if (menu->x6c != 0 || !(menu->x68 < menu->x60 - 1)) {
            shiftViewStack(menu);
            menu->vt->ea8.f((char *)menu + menu->vt->ea8.d, wrapPartIndex(menu, menu->x6c - 1));
            if (!(menu->x68 < menu->x60 - 1) || menu->x64 - 1 < menu->x6c) menu->vt->ec8.f((char *)menu + menu->vt->ec8.d, 0);
            playMenuSound(menu->x5c, menu->x58->x4);
        } else playMenuSound(menu->x5c, menu->x58->x8);
        if (menu->xcc == 0) {
            memset(menu->xc4->x30, 0, 0x1C);
            for (i = 0; i < menu->x60; i++) markMatchingSlot(menu->xc4, menu->x7c[i].x2c);
        }
    }
    return menu->x6c;
}
