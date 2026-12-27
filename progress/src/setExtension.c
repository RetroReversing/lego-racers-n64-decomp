char *copyFixedString(char *, const char *, s32);

/* Copies the extension into the fixed field at obj+0x1EC and clears the byte at obj+0x1F0. */
void setExtension(u8 *obj, const char *extension) {
    copyFixedString((char *)(obj + 0x1EC), extension, 5);
    obj[0x1F0] = 0;
}
