/* identical to func_8000C0D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strchr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */ u8 *strchr(u8 *str, s32 ch) {
    u8 *cursor = str;
    u8 current = *cursor;
    u8 target = ch;

    if (current != target) {
        do {
            if (current == 0) {
                return NULL;
            }
            cursor++;
            current = *cursor;
        } while (current != target);
    }
    return cursor;
}
