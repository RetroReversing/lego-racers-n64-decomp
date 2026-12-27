typedef struct { u16* data; u16 unk4; u16 unk6; u16 length; } GolString;

/* Copies a GolString's characters into dst as bytes, and writes a NUL terminator after them. */
void copyStringToBuffer(GolString* string, u8* dst) {
    s32 index = (u16)(string->length - string->unk6);
    dst[index] = 0;
    for (index--; index >= 0; index--) {
        dst[index] = string->data[index];
    }
}
