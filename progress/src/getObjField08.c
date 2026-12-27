/* Returns the word stored at offset 0x08 of an object. */
int getObjField08(char *obj) {
    return *(int *)(obj + 8);
}
