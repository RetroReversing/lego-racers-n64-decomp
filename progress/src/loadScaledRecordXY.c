/* Partial candidate from function #1340029797572 in project #312; rechecked locally. */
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

extern f32 D_8003FBDC;
extern f32 D_8003FBE0;

typedef struct {
    f32 m0;
    f32 m4;
} Rec_func_8002E648_arg2;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_8002E648_arg0;

/* Reads the x and y 16-bit values of record number index from the table, scales them by a fixed ratio, and stores them as floats in out. */ void loadScaledRecordXY(void *table, s32 index, void *out) {
    s32 recordOffset;

    recordOffset = index * 0x10;
    (((Rec_func_8002E648_arg2 *) out)->m0) = (f32) (((f32) M2C_FIELD((recordOffset + (((Rec_func_8002E648_arg0 *) table)->mC)), s16 *, 8) * D_8003FBDC) / D_8003FBE0);
    (((Rec_func_8002E648_arg2 *) out)->m4) = (f32) (((f32) M2C_FIELD((recordOffset + (((Rec_func_8002E648_arg0 *) table)->mC)), s16 *, 0xA) * D_8003FBDC) / D_8003FBE0);
}
