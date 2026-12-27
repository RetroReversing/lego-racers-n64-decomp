/* Sets the byte at 0xB7 of the object to 1 and returns the second argument unchanged. */
s32 setByteB7AndReturnArg(void *obj, s32 value) {
    ((s8 *)obj)[0xB7] = 1;
    return value;
}
