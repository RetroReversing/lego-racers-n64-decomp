extern void resetSegmentState(s32 state);

/* Resets a segment state block and returns it. */
s32 resetSegmentStateEntry(s32 state) {
    resetSegmentState(state);
    return state;
}
