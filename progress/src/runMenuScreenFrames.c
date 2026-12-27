typedef struct { s16 offset, index; s32 (*fn)(); } SlotEntry;
typedef struct { SlotEntry *vt; } VtObj;
typedef struct { u8 p[0x14]; SlotEntry *vt; } PanelObj;
typedef struct { u8 p[0x90]; s32 frameTime, x94, paused; SlotEntry *vt; } FrameState;
typedef struct { u8 p[0x12C]; SlotEntry *vt; } Renderer;
typedef struct { s32 result; FrameState *frame; PanelObj *panel; } MenuState;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { s32 x0, x4, depth; u8 q[0x3DD8-0x14]; } KeyStack;
typedef struct { u8 p[0x9C]; s32 busy; u8 q[4]; } TopEntry;
typedef struct { s32 x0; MenuState *state; KeyStack keys; u8 fadeList[0x4638-0x3DD8]; TopEntry topEntry; u8 object[0x4740-0x46DC]; Renderer *renderer; u8 q[0x100]; VtObj *pendingMenu; s32 x4848, running; } MenuScreen;
u32 peekStackTop(KeyStack *); s32 tickObjectState(void *, s32); void updateTopEntry(TopEntry *, s32), updateEntryTimers(void *, s32), drawFadeQuadList(void *, Renderer *), drawEntryList(TopEntry *), drawObjectIfVisible(void *), setupVehicleSelectPanel(MenuScreen *); u32 pollPendingKeyCode(MenuScreen *); void loadCodeRecordEntry(MenuScreen *, u16);
static __inline__ s32 busy(TopEntry *t) { return t->busy; }
#define CALL_SLOT(obj, slot, arg) ((obj)->vt[slot].fn((u8 *)(obj) + (obj)->vt[slot].offset, arg))
#define CALL_SLOT0(obj, slot) ((obj)->vt[slot].fn((u8 *)(obj) + (obj)->vt[slot].offset))
/* One frame loop of a menu screen: draw the clear colour, then tick, handle key input and draw until the screen stops. */
/* Runs one menu screen's frame loop: clears the screen, ticks timers, handles key input and draws until the screen stops. */ void runMenuScreenFrames(MenuScreen *screen) {
    FrameState *frame = screen->state->frame; C4 clearColour; KeyStack *keys; s32 dt;
    clearColour.r = 0; clearColour.g = 0; clearColour.b = 0; clearColour.a = 0;
    CALL_SLOT(screen->renderer, 8, &clearColour);
    keys = &screen->keys;
    do { dt = 1; screen->running = dt; } while (0);
    while (1) {
        u32 topKey;
        if (!screen->running) break;
        if (!CALL_SLOT(frame, 13, screen) || !screen->running) { screen->state->result = 0; break; }
        dt = frame->frameTime;
        CALL_SLOT(screen->state->panel, 14, dt);
        if (frame->paused) continue;
        topKey = peekStackTop(keys);
        screen->state->result = tickObjectState(screen->object, dt);
        if (busy(&screen->topEntry)) { updateTopEntry(&screen->topEntry, dt); updateEntryTimers(screen->fadeList, dt); }
        else {
            if (CALL_SLOT(screen->pendingMenu, 31, dt)) screen->state->result = 0;
            if (!screen->state->result || !keys->depth) break;
            if ((u16)topKey != (u16)peekStackTop(keys)) loadCodeRecordEntry(screen, pollPendingKeyCode(screen));
            updateEntryTimers(screen->fadeList, dt);
        }
        CALL_SLOT(screen->renderer, 23, 1);
        CALL_SLOT(screen->renderer, 59, 6);
        CALL_SLOT(screen->renderer, 58, 1);
        if (busy(&screen->topEntry)) drawEntryList(&screen->topEntry);
        else drawObjectIfVisible(screen->object);
        drawFadeQuadList(screen->fadeList, screen->renderer);
        CALL_SLOT0(screen->renderer, 57);
        CALL_SLOT0(screen->renderer, 60);
        CALL_SLOT0(frame, 2);
    }
    CALL_SLOT0(screen->renderer, 61);
    if (screen->pendingMenu) {
        CALL_SLOT0(screen->pendingMenu, 30);
        if (screen->pendingMenu) CALL_SLOT(screen->pendingMenu, 27, 3);
        screen->pendingMenu = 0;
    }
    if (screen->state->result) setupVehicleSelectPanel(screen);
}
