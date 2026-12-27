/* When flag is nonzero, copies the word at offset 0x38 of obj to offset 0x40. The second argument is unused. */
void copyField38To40IfSet(void *obj, s32 unused, s32 flag) {
    if ((flag << 0x18) != 0) {
        *(s32 *)((char *)obj + 0x40) = *(s32 *)((char *)obj + 0x38);
    }
}
