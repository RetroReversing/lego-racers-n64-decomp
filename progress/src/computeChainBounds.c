extern s32 chainBounds[4];
/* Sums the x and y offsets of the chain starting at head into chainBounds, then sets the width and height from the head's own extents. Returns chainBounds. */
s32 *computeChainBounds(s32 *head) {
    s32 *node;

    chainBounds[1] = 0;
    chainBounds[0] = 0;
    for (node = head; node; node = (s32 *)*node) {
        chainBounds[0] += node[12];
        chainBounds[1] += node[13];
    }
    chainBounds[2] = chainBounds[0] + head[14] - head[12];
    chainBounds[3] = chainBounds[1] + head[15] - head[13];
    return chainBounds;
}
