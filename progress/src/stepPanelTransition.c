/* Runs one step of the panel transition. Returns 0 while it is still running, 1 once it has finished. */
s32 stepPanelTransition(s32 screen, void *gameState) {
    u8 state;

    state = ((u8 *)gameState)[0x2646];
    if (runPanelTransition() == 0) {
        return 0;
    }
    selectListEntry((void *)(screen + 0xE30), (s32)state);
    refreshMenuPanelWithSubpanels(screen + 0x43C, 5);
    return 1;
}
