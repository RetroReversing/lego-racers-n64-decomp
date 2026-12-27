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

void freeMemBlock(void *);
void clearEntryFields(void *); /* matched callee */
/* Destroys every entry (vtable slot 4 with flag 3), then frees the entry array and resets the count. */ void freeEntryList(void *list) {
    s32 byteOffset;
    u32 index;
    void **entry;
    void *vtable;

    if (M2C_FIELD(list, s32 *, 4) != 0) {
        index = 0;
        if (M2C_FIELD(list, u32 *, 0) != 0) {
            do {
                byteOffset = index * 4;
                clearEntryFields(*(s32 *)(byteOffset + M2C_FIELD(list, s32 *, 4)));
                entry = *(s32 *)(byteOffset + M2C_FIELD(list, s32 *, 4));
                if (entry != NULL) {
                    vtable = *entry;
                    M2C_FIELD(vtable, M2C_UNK (**)(void *, M2C_UNK), 0x24)((s8 *)entry + M2C_FIELD(vtable, s16 *, 0x20), 3);
                }
                index += 1;
            } while (index < (u32) M2C_FIELD(list, u32 *, 0));
        }
        if (M2C_FIELD(list, s32 *, 4) != 0) {
            freeMemBlock(M2C_FIELD(list, void **, 4));
        }
        M2C_FIELD(list, s32 *, 4) = 0;
    }
    M2C_FIELD(list, u32 *, 0) = 0U;
}
