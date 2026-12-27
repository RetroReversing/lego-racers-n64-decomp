/* Sets the byte at 0xBA of the object to 1 and returns the second argument unchanged. */
s32 setByteBAAndReturnArg(void *obj, s32 value) {
    ((s8 *)obj)[0xBA] = 1;
    return value;
}
