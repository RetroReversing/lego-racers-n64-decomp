typedef unsigned char u8;
typedef unsigned int u32;

/* Zeroes each of the six per-slot byte lists, each holding the object's entry count. */
void clearSixFlagLists(u8 *obj) {
    u32 i, j;
    for (j = 0; j < 6; j++) {
        for (i = 0; i < *(u32 *)(obj + 0x34); i++) {
            ((u8 **)(obj + 0x1C))[j][i] = 0;
        }
    }
}
