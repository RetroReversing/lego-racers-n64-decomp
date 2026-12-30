extern u32 audioBufPadBlocks;
extern s32 gWindowInside;
extern s32 audioBufAligned, audioBufPrev, audioBufNext;
/* Tracks whether pos is inside the window that starts at audioBufPadBlocks (0xB8 wide): returns a code on each transition out of the window and the idle code otherwise, and sets gWindowInside while inside. */ s32 updateWindowState(u32 pos) {
    if (pos > audioBufPadBlocks + 0xB8) {
        if (gWindowInside != 0) { gWindowInside = 0; return audioBufPrev; }
    } else if (pos < audioBufPadBlocks) {
        if (gWindowInside != 0) { gWindowInside = 0; return audioBufNext; }
    } else {
        gWindowInside = 1;
    }
    return audioBufAligned;
}
