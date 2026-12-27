typedef struct { char pad[0x58]; float f58; int x5c; short x60, x62; int x64, x68; int a6c[3]; int a78[3]; float a84[3]; } ViewState;
extern float D_8003D3E0, D_8003D3E4;
void resetViewStateTail(ViewState *);
/* Resets a view state to its defaults: the scalar fields and the three-entry arrays
 * (a6c and a78 to zero, a84 to D_8003D3E0), then the shared finish step resetViewStateTail. */
void resetViewState(ViewState *view) {
    unsigned int i;
    view->x5c = 0;
    view->x60 = 0;
    view->x62 = 0;
    view->x64 = 0;
    view->x68 = 0;
    view->f58 = D_8003D3E4;
    for (i = 0; i < 3; i++) {
        view->a78[i] = 0;
        view->a84[i] = D_8003D3E0;
        view->a6c[i] = 0;
    }
    resetViewStateTail(view);
}
