extern s32 gMemRegionStack[];
extern s32 gMemRegionDepth;
/* Ends the innermost memory region: clears its stack slot to -1 and steps the depth back. */ void popMemRegion(void) {
    gMemRegionStack[gMemRegionDepth] = -1;
    gMemRegionDepth--;
}
