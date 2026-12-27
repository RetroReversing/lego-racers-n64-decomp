extern void initPrintState(s32 state);

/* Resets the print state to its defaults and returns it. */
s32 resetPrintState(s32 state) {
    initPrintState(state);
    return state;
}
