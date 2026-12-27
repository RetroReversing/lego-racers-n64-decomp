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

M2C_UNK emitLoadCommands(void *, void *); /* extern */

/* Queues an object's draw: emits load commands if the renderer has pending loads, then sets its draw entry and runs the object's draw hooks. */ void queueObjectDraw(void *renderer, void *object) {
    void *vtableV0;
    void *vtableV1;

    if ((M2C_FIELD(renderer, s32 *, 0xE3C) != 0) || (M2C_FIELD(renderer, s32 *, 0xE40) != 0)) {
        emitLoadCommands(renderer, object);
    }
    *(s32 *)((M2C_FIELD(renderer, s32 *, 0xE28) * 4) + M2C_FIELD(object, s32 *, 0x20)) = 0x60000000;
    vtableV1 = M2C_FIELD(object, M2C_UNK **, 0x3C);
    M2C_FIELD(object, s32 *, 0x38) = 1;
    M2C_FIELD(vtableV1, M2C_UNK (**)(void *, M2C_UNK), 0x74)(object + M2C_FIELD(vtableV1, s16 *, 0x70), 1);
    vtableV0 = M2C_FIELD(object, M2C_UNK **, 0x3C);
    M2C_FIELD(vtableV0, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(object + M2C_FIELD(vtableV0, s16 *, 0x60), 1, 1);
    M2C_FIELD(renderer, s32 *, 0xE58) = 0;
    M2C_FIELD(renderer, s32 *, 0xE5C) = 0;
}
