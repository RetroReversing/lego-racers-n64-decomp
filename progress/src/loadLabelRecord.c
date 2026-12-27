/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void destroyRecordSubobjects(void *); /* matched callee */
M2C_UNK copyFixedString(void *, void *, M2C_UNK);     /* extern */

/* Loads a label from a record: releases the label's previous contents if it was loaded, copies the record's words and text, sets its flags and marks it loaded. */ void loadLabelRecord(void *label, void *record) {
    s32 word;
    u32 wordIndex;
    void *srcWord;
    void *dstWord;

    if (M2C_FIELD(label, s32 *, 0x14) != 0) {
        destroyRecordSubobjects(label);
    }
    wordIndex = 0;
    srcWord = record;
    dstWord = label;
    M2C_FIELD(label, s32 *, 0x10) = (s32) M2C_FIELD(record, s32 *, 0);
    do {
        word = M2C_FIELD(srcWord, s32 *, 4);
        srcWord += 4;
        wordIndex += 1;
        M2C_FIELD(dstWord, s32 *, 4) = word;
        dstWord += 4;
    } while (wordIndex < 3U);
    M2C_FIELD(label, s32 *, 0) = (s32) M2C_FIELD(record, s32 *, 0x10);
    M2C_FIELD(label, s32 *, 0x20) = (s32) M2C_FIELD(record, s32 *, 0x14);
    M2C_FIELD(label, s32 *, 0x2C) = (s32) M2C_FIELD(record, s32 *, 0x20);
    M2C_FIELD(label, u8 *, 0x30) = (u8) M2C_FIELD(record, u8 *, 0x28);
    copyFixedString(label + 0x24, record + 0x18, 8);
    if (M2C_FIELD(record, s32 *, 0x24) != 0) {
        M2C_FIELD(label, u8 *, 0x18) = (u8) (M2C_FIELD(label, u8 *, 0x18) | 4);
    }
    M2C_FIELD(label, s32 *, 0x14) = 1;
    M2C_FIELD(label, u8 *, 0x18) = (u8) (M2C_FIELD(label, u8 *, 0x18) & 0xDF);
}
