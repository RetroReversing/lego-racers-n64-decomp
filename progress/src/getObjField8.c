/* Returns the int field at offset 0x08 of an object. */
int getObjField8(char *obj) {
    return *(int *)(obj + 8);
}
