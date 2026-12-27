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

M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initRecordObject(void *);                      /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
M2C_UNK popMemRegion();                            /* extern */
extern M2C_UNK D_8003F560;
extern M2C_UNK D_8003F610;
extern s32 gObjectMemRegion;

/* Allocates a 0x5C-byte record from a temporary memory region, initializes it and halts with a fatal error if the allocation fails. */
void *createRecordObject(void) {
    void *temp_v0;

    pushMemRegion(gObjectMemRegion);
    temp_v0 = allocInMemRegion(0x5C);
    initRecordObject(temp_v0);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x24) = &D_8003F560;
    popMemRegion();
    if (temp_v0 == NULL) {
        fatalError(&D_8003F610, 0, 0, 0);
    }
    return temp_v0;
}
