/* Returns the s32 field at offset 0x18 of an object. Called through a table, so the owner type is unknown. */
int readIntField18(char *obj) {
    return *(int *)(obj + 24);
}
