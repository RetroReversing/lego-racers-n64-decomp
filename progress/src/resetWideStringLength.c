typedef struct { u16* data; u16 unk4; u16 unk6; u16 length; } GolString;
/* Recomputes the length of a zero-terminated u16 string and stores it in the string's length field. */ void resetWideStringLength(GolString* str) {
    str->length = 0;
    str->unk6 = 0;
    while (str->data[str->length] != 0) {
        str->length++;
    }
}
