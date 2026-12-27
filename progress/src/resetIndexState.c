/* Sets the s16 at 0xE20 to -1, zeroes the word at 0xE18, and copies the word at 0xDC8 into 0xE1C. */
void resetIndexState(void *obj) {
    *(s16 *)((u8 *)obj + 0xE20) = -1;
    *(s32 *)((u8 *)obj + 0xE18) = 0;
    *(s32 *)((u8 *)obj + 0xE1C) = *(s32 *)((u8 *)obj + 0xDC8);
}
