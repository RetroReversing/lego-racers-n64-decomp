typedef struct { s16 delta; s16 pad; void (*fn)(void *, void *); } VEntry;
extern s32 func_8010D8A8(void *);
extern void func_801234FC(void *, s32);
/* Enters the name table menu and, if that succeeds, runs the menu's entry hook and refreshes its panel. Returns 1 on success, 0 if the menu could not be entered. */ s32 showNameTableMenu(u8 *menu) {
    VEntry *entry;
    if (func_8010D8A8(menu) == 0) {
        return 0;
    }
    entry = &(*(VEntry **)menu)[18];
    entry->fn(menu + entry->delta, menu + 0xBE8);
    func_801234FC(menu + 0x1F24, 0);
    return 1;
}
