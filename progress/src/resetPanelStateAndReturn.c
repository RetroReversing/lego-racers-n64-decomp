/* Resets the panel state block at the given address and returns the address, for chaining in initGameSession. */
extern void resetPanelState(s32 state);

s32 resetPanelStateAndReturn(s32 state) {
    resetPanelState(state);
    return state;
}
