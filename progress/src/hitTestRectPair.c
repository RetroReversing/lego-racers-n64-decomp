typedef struct { char pad[0x1AC]; char regionA[0x21C]; char regionB[4]; } PickPanel;
void toRectLocalPoint(char *, int *, int *); int pointInBounds(char *, int, int);

/* Hit-tests the two screen regions for a pick code in the 0x2xxxxxxx range: returns a's code if the point is in region A, b's code if in region B, otherwise the code unchanged. */
unsigned int hitTestRectPair(PickPanel *panel, unsigned int code, int x, int y) {
    int localX, localY;
    if ((code & 0xF0000000) == 0x20000000) {
        localX = x; localY = y;
        toRectLocalPoint(panel->regionA, &localX, &localY);
        if (pointInBounds(panel->regionA, localX, localY) != 0) return 0x3000000B;
        localX = x; localY = y;
        toRectLocalPoint(panel->regionB, &localX, &localY);
        if (pointInBounds(panel->regionB, localX, localY) != 0) return 0x3000000A;
    }
    return code;
}
