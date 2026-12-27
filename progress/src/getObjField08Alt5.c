/* Returns the word stored at offset 0x08 of an object. Identical copy of getObjField08. */
int getObjField08Alt5(char *obj) {
    return *(int *)(obj + 8);
}
