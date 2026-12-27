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

s32 findHandleIndex(s32, s32);          /* extern */
M2C_UNK buildPieceGeometry(void *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */

/* Sends a request for the object's handle with a lookup index: the index of handle in the list, or defaultIndex when handle is 0. */ void sendLookupRequest(void *obj, M2C_UNK arg1Value, M2C_UNK arg2Value, s32 arg3Value, s32 defaultIndex, s32 handle) {
    s32 index;

    index = defaultIndex;
    if (handle != 0) {
        index = findHandleIndex(M2C_FIELD(obj, s32 *, 0x9C), handle);
    }
    buildPieceGeometry(obj, M2C_FIELD(obj, s32 *, 0xE0), arg1Value, arg2Value, 0, arg3Value, index, 0);
}
