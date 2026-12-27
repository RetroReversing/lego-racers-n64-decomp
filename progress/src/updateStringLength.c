typedef struct { u16* chars; u16 unk4; u16 unk6; u16 length; } GolString;
/* Counts the characters in a u16 string up to the NUL or newline (0xA) terminator and stores the count in length. */
void updateStringLength(GolString* str) {
    str->length = 0;
    str->unk6 = 0;
    while (str->chars[str->length] != 0 && str->chars[str->length] != 0xA) {
        str->length++;
    }
}
