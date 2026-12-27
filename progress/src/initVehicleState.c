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

void * memset(void *, int, unsigned); /* matched callee */
void clearVehicleFields(void *); /* matched callee */
M2C_UNK initRangeObject(s32);                         /* extern */
M2C_UNK resetObjectTriple(void *);        /* extern */
M2C_UNK clearGolSlotHead(void *);        /* extern */

/* Initializes a vehicle: its two physics sub-objects, the link between the node and its partner, and the cleared state block. */ void *initVehicleState(void *vehicle) {
    void *partner;
    void *node;

    initRangeObject(vehicle + 0xC);
    node = vehicle + 0xA4;
    clearGolSlotHead(node);
    partner = vehicle + 0xBC;
    resetObjectTriple(partner);
    initRangeObject(vehicle + 0xE90);
    M2C_FIELD(node, M2C_UNK **, 0x10) = partner;
    M2C_FIELD(partner, M2C_UNK **, 0xC) = node;
    M2C_FIELD(vehicle, s32 *, 0xDC8) = 0;
    M2C_FIELD(vehicle, s32 *, 0xDCC) = 0;
    M2C_FIELD(vehicle, s32 *, 0xDD0) = 0;
    memset(vehicle + 0xE4, 0, 0xCE4U);
    clearVehicleFields(vehicle);
    return vehicle;
}
