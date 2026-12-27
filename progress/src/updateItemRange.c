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

/* For each item index in [first, first + count), calls the owner class's per-item callback with the item's base pointer, its index and obj + 0x18. */ void updateItemRange(void *obj, s32 arg1, s32 arg2, u32 first, s32 count) {
    u32 index;
    u32 end;
    u32 i;
    void *owner;
    void *ownerClass;

    i = first;
    end = i + count;
    if (i < end) {
        do {
            owner = M2C_FIELD(obj, s32 **, 0x20);
            ownerClass = M2C_FIELD(owner, s32 **, 8);
            index = i;
            i += 1;
            M2C_FIELD(ownerClass, s32 (**)(void *, u32, void *), 0x6C)(owner + M2C_FIELD(ownerClass, s16 *, 0x68), index, obj + 0x18);
        } while (i < end);
    }
}
