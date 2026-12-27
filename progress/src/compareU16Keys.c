/* Compares two u16 keys for sorting: returns 1, 0 or -1 for greater, equal or less. */ s32 compareU16Keys(const void *elemA, const void *elemB) {
    u16 keyA = *(const u16 *)elemA;
    u16 keyB = *(const u16 *)elemB;
    if (keyA > keyB) {
        return 1;
    }
    if (keyA == keyB) {
        return 0;
    }
    return -1;
}
