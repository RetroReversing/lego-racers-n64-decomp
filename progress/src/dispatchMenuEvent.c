typedef struct { char pad[0x78]; s16 off; s16 pad2; void (*fn)(void *, s32); } MenuHandlerVtbl;
typedef struct { MenuHandlerVtbl *vt; } MenuHandler;
typedef struct { char pad[0x298]; MenuHandler *handler; char pad2[0x2C0 - 0x29C]; s32 mode; char pad3[0x740 - 0x2C4]; s32 idMode2; s32 idMode3; s32 idMode4; } MenuState;

void releaseTreeNodes(MenuState *, s32);

/* Sets the menu mode for the event id, then passes the event to the handler (or to releaseTreeNodes if there is none). */
void dispatchMenuEvent(MenuState *menu, s32 event) {
    if (event == menu->idMode2) {
        menu->mode = 2;
    } else if (event == menu->idMode3) {
        menu->mode = 3;
    } else if (event == menu->idMode4) {
        menu->mode = 4;
    }
    if (menu->handler != NULL) {
        menu->handler->vt->fn((char *)menu->handler + menu->handler->vt->off, event);
    } else {
        releaseTreeNodes(menu, event);
    }
}
