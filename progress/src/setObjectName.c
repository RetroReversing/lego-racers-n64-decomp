char *copyFixedString(char *, const char *, s32);
void setObjectName(u8 *obj, const char *name) {
    /* Copies up to 31 characters of name into the 32-byte name field at offset 0x58 and NUL-terminates it. */
    copyFixedString((char *)(obj + 0x58), name, 0x1F);
    obj[0x77] = 0;
}
