#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
s32 moveCursorCell(void*,s32), applyCursorMove(void*,s32);
void playMenuSound(s32,u16);

/* Applies two moves together: both must succeed unless force is set. On success plays the ok sound; on failure undoes the first move and plays the fail sound. */
s32 tryApplyPairedMove(char *state, s32 moveA, s32 moveB, u16 okSound, s32 force) {
    u16 failSound = okSound ? 8 : 0;
    s32 result;

    if (I(state, 0x2a94) == 6) return 0;
    if (!moveA || !moveB || force) {
        result = moveCursorCell(state + 0x22bc, moveA);
        result |= applyCursorMove(state + 0x22bc, moveB);
        if (result) playMenuSound(I(state, 0x280), okSound);
        else playMenuSound(I(state, 0x280), failSound);
        return result;
    }
    if (moveCursorCell(state + 0x22bc, moveA) && applyCursorMove(state + 0x22bc, moveB)) {
        playMenuSound(I(state, 0x280), okSound);
        return 1;
    }
    moveCursorCell(state + 0x22bc, -moveA);
    playMenuSound(I(state, 0x280), failSound);
    return 0;
}
