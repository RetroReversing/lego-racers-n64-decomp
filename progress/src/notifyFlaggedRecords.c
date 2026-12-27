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

M2C_UNK noopRecordHandler(void *, M2C_UNK);             /* extern */

/* Walks the 0x194-byte records at obj+0xC and calls the handler on each record whose flag 2 is set. */ void notifyFlaggedRecords(void *obj, M2C_UNK handlerArg) {
    s32 recOffset;
    u32 recIndex;
    void *record;

    recIndex = 0;
    recOffset = 0;
loop_1:
    if (recIndex < (u32) M2C_FIELD(obj, u32 *, 0x338)) {
        record = recOffset + M2C_FIELD(obj, s32 *, 0xC);
        if (M2C_FIELD(record, s32 *, 0xC0) & 2) {
            noopRecordHandler(record, handlerArg);
        }
        recOffset += 0x194;
        recIndex += 1;
        goto loop_1;
    }
}
