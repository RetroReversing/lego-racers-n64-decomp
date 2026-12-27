extern char *copyFixedString(char *dst, const char *src, u32 max);

/* Copies the 8-byte name stored at offset 0x28 of an object into dst. */
void copyObjectName(s32 obj, char *dst) {
    copyFixedString(dst, (char *)(obj + 0x28), 8);
}
