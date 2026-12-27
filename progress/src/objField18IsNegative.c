/* Returns 1 if the signed word at offset 0x18 of an object is negative, else 0. */
s32 objField18IsNegative(void *obj) {
    s32 zero = 0;
    return *(s32 *)((s8 *)obj + 0x18) < zero;
}
