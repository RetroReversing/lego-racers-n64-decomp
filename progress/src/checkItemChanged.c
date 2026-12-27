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

/* Compares the ids of an owner and an item, then flushes both through their vtables. Returns 1 if there is no item to compare or the ids differ. */ /* Compares the ids of an owner and an item, then flushes both through their vtables. Returns 1 if the item is new or its id differs from the owner's. */ s32 checkItemChanged(void *owner, void *item) {
    void *ownerId;
    void *itemId;
    s32 changed;
    void *ownerTable;
    void *ownerVtbl;
    void *itemVtbl;
    void *itemVtblCall;
    void *ownerVtblCall;

    ownerTable = M2C_FIELD(owner, M2C_UNK **, 0x4C);
    changed = 1;
    if ((item != NULL) && (M2C_FIELD(item, s32 *, 0x20) != 0)) {
        ownerVtbl = M2C_FIELD(ownerTable, M2C_UNK **, 0x3C);
        M2C_FIELD(ownerVtbl, M2C_UNK (**)(void *, void **), 0x5C)(ownerTable + M2C_FIELD(ownerVtbl, s16 *, 0x58), &ownerId);
        itemVtbl = M2C_FIELD(item, M2C_UNK **, 0x3C);
        M2C_FIELD(itemVtbl, M2C_UNK (**)(void *, void **), 0x5C)(item + M2C_FIELD(itemVtbl, s16 *, 0x58), &itemId);
        ownerVtblCall = M2C_FIELD(ownerTable, M2C_UNK **, 0x3C);
        changed = (u32) (M2C_FIELD(ownerId, u16 *, 2) ^ M2C_FIELD(itemId, u16 *, 2)) > 0U;
        M2C_FIELD(ownerVtblCall, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(ownerTable + M2C_FIELD(ownerVtblCall, s16 *, 0x60), 0, 0);
        itemVtblCall = M2C_FIELD(item, M2C_UNK **, 0x3C);
        M2C_FIELD(itemVtblCall, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(item + M2C_FIELD(itemVtblCall, s16 *, 0x60), 0, 0);
    }
    return changed;
}
