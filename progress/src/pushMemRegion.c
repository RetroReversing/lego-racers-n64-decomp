extern s32 gMemRegionStack[];
extern s32 gMemRegionDepth;
/* Pushes a memory region onto the region stack; entries past the 16th are not stored. */ void pushMemRegion(s32 region) {
    s32 i = ++gMemRegionDepth;
    if (i < 16) {
        gMemRegionStack[i] = region;
    }
}
