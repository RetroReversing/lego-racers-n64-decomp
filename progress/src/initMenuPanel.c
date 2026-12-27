typedef struct { u8 b[0x78]; } MenuItem;
typedef struct { s32 z; s32 a, b, c; MenuItem m[4]; u8 mask; } MenuPanel;
void postMenuRequest(MenuPanel *);
void initMenuItem(MenuItem *, MenuPanel *, u32, s32);
/* Sets up a menu panel's values, resets its bits, then initializes each of its four items from the mask. */
void initMenuPanel(MenuPanel *panel, s32 a, s32 b, s32 c) {
    u32 i;
    panel->a = a; panel->b = b; panel->c = c;
    postMenuRequest(panel);
    for (i = 0; i < 4; i++) initMenuItem(&panel->m[i], panel, i, panel->mask & (1 << i));
}
