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

void clearVehicleFields(void *); /* matched callee */
void freeAuxBuffer(void *); /* matched callee */
void freeBufferSlots(void *); /* matched callee */
M2C_UNK resetViewState(s32);                         /* extern */
M2C_UNK freeVehicleBuffers(void *);        /* extern */

/* Shuts a vehicle down: calls its teardown method, frees buffers and clears its fields. */ void shutdownVehicle(void *vehicle) {
    s32 arg8;
    s32 argF20;
    void **obj;
    void **obj2;
    void *vtbl;
    void *vtbl2;

    freeAuxBuffer(vehicle + 0xBC);
    freeBufferSlots(vehicle + 0xA4);
    resetViewState(vehicle + 0xC);
    resetViewState(vehicle + 0xE90);
    obj = M2C_FIELD(vehicle, void ***, 0);
    if (obj != NULL) {
        arg8 = M2C_FIELD(vehicle, s32 *, 8);
        if (arg8 != 0) {
            vtbl = *obj;
            M2C_FIELD(vtbl, M2C_UNK (**)(void *, s32), 0x9C)((s8 *)obj + M2C_FIELD(vtbl, s16 *, 0x98), arg8);
        }
        argF20 = M2C_FIELD(vehicle, s32 *, 0xF20);
        if (argF20 != 0) {
            obj2 = M2C_FIELD(vehicle, void ***, 0);
            vtbl2 = *obj2;
            M2C_FIELD(vtbl2, M2C_UNK (**)(void *, s32), 0x9C)((s8 *)obj2 + M2C_FIELD(vtbl2, s16 *, 0x98), argF20);
        }
    }
    freeVehicleBuffers(vehicle);
    clearVehicleFields(vehicle);
}
