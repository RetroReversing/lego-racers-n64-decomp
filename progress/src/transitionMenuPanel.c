/* identical to func_80137160_ovl3 in wwf-no-mercy (local match library) (matched), with its names changed by decompdecomp */
/* Runs a panel transition and, if it succeeds, refreshes the menu's option availability; returns 1 on success, 0 on failure. */ s32 transitionMenuPanel(s32 panel) {
    if (runPanelTransition(panel) == 0) {
        return 0;
    }
    updateMenuAvailability(panel);
    return 1;
}
