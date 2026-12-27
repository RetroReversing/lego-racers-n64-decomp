/**
 * Returns an s32 from the array at +8 of obj.
 */
s32 getS32ByIndex(void *obj, s32 index) {
    s32 *values = *(s32 **)((s8 *)obj + 8);
    values += index;
    return *values;
}
