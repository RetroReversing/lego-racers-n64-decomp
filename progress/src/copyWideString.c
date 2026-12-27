typedef struct { u16 *data; u16 unk4; u16 unk6; u16 length; } GolString;
/* Copies a wide string's data pointer and unk4 from src into dst, then recomputes dst's length. Returns 1. */
s32 copyWideString(GolString *dst, GolString *src) {
    dst->data = 0;
    dst->length = 0;
    dst->unk6 = 0;
    dst->unk4 = 0U;
    dst->data = src->data;
    dst->unk4 = src->unk4;
    resetWideStringLength(dst);
    return 1;
}
