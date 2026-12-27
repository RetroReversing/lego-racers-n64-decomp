/* Sets the path follower's three cached key indices (starting at offset 0x9C) to -1, which marks the cache empty. */
void resetPathCache(u8 *follower) {
    u32 i;
    u8 *cur;

    cur = follower;
    i = 0;
    do {
        *(s32 *)(cur + 0x9C) = -1;
        i += 1;
        cur += 4;
    } while (i < 3U);
}
