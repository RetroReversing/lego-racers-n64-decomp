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

void * constructRangeObject(void *); /* matched callee */
void * initBoundHandle(void *); /* matched callee */
M2C_UNK initSceneObjectBase();              /* extern */
extern M2C_UNK D_800CC2C8;

/* Constructor for a derived scene object: runs the base init, installs the derived vtable, sets up its bound handle and range sub-objects, and clears its state fields. */ s32 constructSceneObjectDerived(void *self) {
    initSceneObjectBase();
    M2C_FIELD(self, M2C_UNK **, 0) = &D_800CC2C8;
    initBoundHandle(self + 0x658);
    constructRangeObject(self + 0x6A8);
    M2C_FIELD(self, s32 *, 0x79C) = 0;
    M2C_FIELD(self, s32 *, 0x7A0) = -1;
    M2C_FIELD(self, s32 *, 0x7AC) = 0;
    M2C_FIELD(self, s32 *, 0x7A8) = 0;
    M2C_FIELD(self, s32 *, 0x7A4) = 0;
    return (s32) self;
}
