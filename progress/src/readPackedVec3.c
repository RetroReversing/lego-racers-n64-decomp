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

extern f32 D_8003FBE4;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80079EB4_arg2;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80079EB4_arg0;

/* Reads the record at index from table and writes its three packed bytes (offsets 0xC to 0xE), each divided by D_8003FBE4, to out as a float vector. */ void readPackedVec3(void *table, s32 index, void *out) {
    s32 byteOffset;

    byteOffset = index * 0x10;
    (((Rec_func_80079EB4_arg2 *) out)->m0) = (f32) ((f32) M2C_FIELD((byteOffset + (((Rec_func_80079EB4_arg0 *) table)->mC)), s8 *, 0xC) / D_8003FBE4);
    (((Rec_func_80079EB4_arg2 *) out)->m4) = (f32) ((f32) M2C_FIELD((byteOffset + (((Rec_func_80079EB4_arg0 *) table)->mC)), s8 *, 0xD) / D_8003FBE4);
    (((Rec_func_80079EB4_arg2 *) out)->m8) = (f32) ((f32) M2C_FIELD((byteOffset + (((Rec_func_80079EB4_arg0 *) table)->mC)), s8 *, 0xE) / D_8003FBE4);
}
