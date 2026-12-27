s32 initViewState();
/* Resets a view state like initViewState, then stores two extra values at +0x90 and +0x94. */
void initViewStateExtended(void *view, s32 mode, s32 valueA, s32 valueB, s32 value) {
    initViewState(view, mode, value);
    *(s32 *)((char *)view + 0x90) = valueA;
    *(s32 *)((char *)view + 0x94) = valueB;
}
