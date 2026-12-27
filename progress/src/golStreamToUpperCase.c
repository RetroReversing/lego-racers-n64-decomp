u8 toupper(u8);
/* Upper-cases up to 256 characters of the string in place, stopping at the terminating NUL. */ void golStreamToUpperCase(u8 *str) {
    u32 count;
    for (count = 0; *str != 0 && count < 0x100; str++) {
        count++;
        *str = toupper(*str);
    }
}
