/* identical to func_8003F814 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void initVoice(void *, s32); /* matched callee */
s32 initDefaultSubobject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK popMemRegion();                            /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_800408B0;
extern s32 gObjectPoolMemRegion;

/* Allocates an item in the current memory region, links it at the head of the list, and initialises it for the given index (clamped to 0 when past the list end). */ s32 addListItem(void *list, u32 index) {
    s32 item;
    u32 slot;
    void *vtbl;

    slot = index;
    if (slot >= (u32) M2C_FIELD(list, u32 *, 4)) {
        slot = 0;
    }
    pushMemRegion(gObjectPoolMemRegion);
    item = initDefaultSubobject(allocInMemRegion(0x28));
    popMemRegion();
    if (item == 0) {
        fatalError(&D_800408B0, 0, 0, 0);
    }
    M2C_FIELD(item, M2C_UNK **, 4) = list;
    M2C_FIELD(item, s32 *, 8) = (s32) M2C_FIELD(list, s32 *, 0x10);
    M2C_FIELD(list, s32 *, 0x10) = item;
    initVoice((void *) item, (s32) slot);
    vtbl = M2C_FIELD(item, M2C_UNK **, 0);
    M2C_FIELD(vtbl, M2C_UNK (**)(s32, M2C_UNK), 0x24)(item + M2C_FIELD(vtbl, s16 *, 0x20), 0x3F800000);
    return item;
}
