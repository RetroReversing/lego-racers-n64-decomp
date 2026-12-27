/* identical to func_8003DF70 in PAPERBOY (matched), with its names changed by decompdecomp */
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

s32 initResourceEntry(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK loadNamedResource(s32, s32);                    /* extern */
M2C_UNK popMemRegion();                            /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_800406E8;
extern s32 D_80087820;

/* Allocates a 0x28-byte entry in the owner's memory region, pushes it onto the head of the owner's entry list, and loads the resource at the given index of the owner's table. */
s32 addResourceEntry(void *owner, s32 index) {
    s32 entry;

    pushMemRegion(D_80087820);
    entry = initResourceEntry(allocInMemRegion(0x28));
    popMemRegion();
    if (entry == 0) {
        fatalError(&D_800406E8, 0, 0, 0);
    }
    M2C_FIELD(entry, M2C_UNK **, 4) = owner;
    M2C_FIELD(entry, s32 *, 8) = (s32) M2C_FIELD(owner, s32 *, 0x14);
    M2C_FIELD(owner, s32 *, 0x14) = entry;
    loadNamedResource(entry, M2C_FIELD(owner, s32 *, 0x10) + (index * 8));
    return entry;
}
