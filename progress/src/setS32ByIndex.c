/* Stores value at entry index of the s32 array that obj points to at +8. */
void setS32ByIndex(void *obj, s32 index, s32 value) {
    *(s32 *)((s8 *)*(s32 **)((s8 *)obj + 8) + index * 4) = value;
}
