extern s32 gChainBounds[4];
/* Sums the x and y offsets of the chain starting at head into gChainBounds, then sets the width and height from the head's own extents. Returns gChainBounds. */
s32 *computeChainBounds(s32 *head) {
    s32 *node;

    gChainBounds[1] = 0;
    gChainBounds[0] = 0;
    for (node = head; node; node = (s32 *)*node) {
        gChainBounds[0] += node[12];
        gChainBounds[1] += node[13];
    }
    gChainBounds[2] = gChainBounds[0] + head[14] - head[12];
    gChainBounds[3] = gChainBounds[1] + head[15] - head[13];
    return gChainBounds;
}
