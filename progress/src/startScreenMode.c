typedef struct { s32 a, b, c, d; void *e; } R;
typedef struct { s32 x0, x4, x8, st; s32 x10; char pad[0x3C-0x14]; s32 h; s32 r; char p2[0x50-0x44]; s32 a, b; } S;
s32 func_801014F8(s32, S *, R *);
/* Starts a screen mode change: clears the counters, asks the mode setter for the mode, and marks the screen as started. */
void startScreenMode(S *screen) {
    R request;
    screen->a = 0;
    screen->b = 0;
    request.a = 4;
    request.b = 1;
    request.c = 0;
    request.d = 0;
    request.e = &screen->x10;
    screen->r = func_801014F8(screen->h, screen, &request);
    screen->st = 2;
}
