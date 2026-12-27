typedef struct { u8 b[4]; } Bytes4;
typedef struct { s32 a, b; } Pair;
extern Pair defaultPairTable[];
extern void updateTintColors(void *);

/* Sets the tint colour (4 bytes at +0xC, pointer at +0x8), loads the default pair for the tint mode at +0x4, then refreshes the tint colours. */
void setTintColor(u8 *state, Bytes4 *color) {
    *(Bytes4 **)(state + 8) = color;
    *(Bytes4 *)(state + 0xC) = *color;
    *(Pair *)(state + 0x40) = defaultPairTable[*(s32 *)(state + 4)];
    updateTintColors(state);
}
