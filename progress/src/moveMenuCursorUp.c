typedef struct { s16 delta; s16 unk2; void (*fn)(); } VTableEntry;
typedef struct { char pad[0xA8]; VTableEntry setFocus; char p[0x18]; VTableEntry resetScroll; } MenuVTable;
typedef struct { s32 unk0; s32 wrapSound; s32 blockedSound; } MenuSounds;
typedef struct { char pad[0x54]; MenuVTable *vt; MenuSounds *sounds; void *soundSource; s32 visibleRows; s32 scrollLimit; s32 itemCount; s32 cursor; s32 inputLocked; } MenuState;
void shiftViewStack(MenuState *); int wrapPartIndex(MenuState *, int); void playMenuSound(void *, int);
/* Moves the menu cursor up one item. At the top it wraps to the last item, and it scrolls the view when needed. Plays a sound either way; returns the cursor. */
int moveMenuCursorUp(MenuState *menu) {
    if (menu->itemCount == 0) return 0;
    if (menu->inputLocked == 0) {
        if (menu->cursor != 0 || menu->itemCount >= menu->visibleRows - 1) {
            shiftViewStack(menu);
            menu->vt->setFocus.fn((char *)menu + menu->vt->setFocus.delta, wrapPartIndex(menu, menu->cursor - 1));
            if (menu->itemCount >= menu->visibleRows - 1 || menu->scrollLimit - 1 < menu->cursor) menu->vt->resetScroll.fn((char *)menu + menu->vt->resetScroll.delta, 0);
            playMenuSound(menu->soundSource, menu->sounds->wrapSound);
        } else playMenuSound(menu->soundSource, menu->sounds->blockedSound);
    }
    return menu->cursor;
}
