/* identical to initResourceHandle (matched), with its names changed by decompdecomp */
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

void * initBaseObject(void *); /* matched callee */
s32 initDerivedObject(void *); /* matched callee */
M2C_UNK setExtension(s32, M2C_UNK *);              /* extern */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_800CFF20;
extern M2C_UNK D_800CFF24;
extern M2C_UNK D_800D0090;

/* Creates the resource handle stored at owner+0x10: a 0x654-byte handle with a file extension when withExtension is set, otherwise a 0x658-byte handle. */ void initResourceHandleOverlay(void *owner, s32 withExtension) {
    s32 extHandle;
    void *plainHandle;

    if (withExtension != 0) {
        extHandle = initDerivedObject(allocInMemRegion(0x654));
        M2C_FIELD(owner, s32 *, 0x10) = extHandle;
        if (extHandle == 0) {
            fatalError(&D_800CFF20, 0, 0, 0);
        }
        setExtension(M2C_FIELD(owner, s32 *, 0x10), &D_800CFF24);
        return;
    }
    plainHandle = allocInMemRegion(0x658);
    initBaseObject(plainHandle);
    M2C_FIELD(plainHandle, M2C_UNK **, 0x28) = &D_800D0090;
    M2C_FIELD(owner, s32 *, 0x10) = (s32) plainHandle;
    if (plainHandle == NULL) {
        fatalError(&D_800CFF20, 0, 0, 0);
    }
}
