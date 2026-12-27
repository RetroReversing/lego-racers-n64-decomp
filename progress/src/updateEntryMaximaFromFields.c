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

void *loadEntryCount(void *, s32);     /* extern */
void *lookupNameTableValue(void *, s32);     /* extern */

/* Raises the group's two maxima from each entry's and name's stored field value. */ void updateEntryMaximaFromFields(void *group) {
    s32 entryValue;
    s32 nameValue;
    s32 entryIndex;
    s32 nameIndex;

    entryIndex = 0;
loop_1:
    if (entryIndex < M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0x20), s32 *, 0x50)) {
        entryValue = *M2C_FIELD(lookupNameTableValue(group, entryIndex), s32 **, 0x14);
        if (M2C_FIELD(group, s32 *, 0x38) < entryValue) {
            M2C_FIELD(group, s32 *, 0x38) = entryValue;
        }
        entryIndex += 1;
        goto loop_1;
    }
    nameIndex = 0;
loop_6:
    if (nameIndex < M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0x34), s32 *, 4)) {
        nameValue = *M2C_FIELD(loadEntryCount(group, nameIndex), s32 **, 0x14);
        if (M2C_FIELD(group, s32 *, 0x3C) < nameValue) {
            M2C_FIELD(group, s32 *, 0x3C) = nameValue;
        }
        nameIndex += 1;
        goto loop_6;
    }
}
