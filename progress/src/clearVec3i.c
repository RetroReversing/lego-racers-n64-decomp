/* Zeroes the three words of an IntVec3 and returns it. */
IntVec3 *clearVec3i(IntVec3 *v) {
    v->x = 0;
    v->y = 0;
    v->z = 0;
    return v;
}
