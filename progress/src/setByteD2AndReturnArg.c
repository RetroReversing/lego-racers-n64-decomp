/* Sets the byte at 0xD2 of the object to 1 and returns the second argument unchanged. */
s32 setByteD2AndReturnArg(void *obj, s32 value) {
    ((s8 *)obj)[0xD2] = 1;
    return value;
}
