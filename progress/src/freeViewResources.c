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

void freeMemBlock(void *);
void freeAndClearBlock(s32 *); /* matched callee */
void clearViewLinkFields(void *); /* matched callee */
M2C_UNK resetViewState(void *);                      /* extern */

/* Frees a view's resources: its two owned handles, the owner link, the child block list, then the base object. */
void freeViewResources(s32 *view) {
    s32 handle;
    u32 index;
    void **owner;
    void *ownerVtable;
    s32 altHandle;
    void **altOwner;
    void *altOwnerVtable;
    s32 slotOffset;
    u32 var_s0;

    handle = M2C_FIELD(view, s32 *, 0x9C);
    if (handle != 0) {
        owner = M2C_FIELD(view, void ***, 0xA4);
        ownerVtable = *owner;
        M2C_FIELD(ownerVtable, M2C_UNK (**)(void *, s32), 0x84)((s8 *)owner + M2C_FIELD(ownerVtable, s16 *, 0x80), handle);
        M2C_FIELD(view, s32 *, 0x9C) = 0;
    }
    altHandle = M2C_FIELD(view, s32 *, 0xA0);
    if (altHandle != 0) {
        altOwner = M2C_FIELD(view, void ***, 0xA4);
        altOwnerVtable = *altOwner;
        M2C_FIELD(altOwnerVtable, M2C_UNK (**)(void *, s32), 0x9C)((s8 *)altOwner + M2C_FIELD(altOwnerVtable, s16 *, 0x98), altHandle);
        M2C_FIELD(view, s32 *, 0xA0) = 0;
    }
    M2C_FIELD(view, void ***, 0xA4) = NULL;
    resetViewState((s8 *) view + 0xC);
    if (M2C_FIELD(view, s32 *, 0) != 0) {
        freeAndClearBlock(view);
    }
    if (M2C_FIELD(view, s32 *, 0xA8) != 0) {
        var_s0 = 0;
        if (M2C_FIELD(view, u32 *, 0xB0) != 0) {
            do {
                slotOffset = var_s0 * 0x10;
                if (M2C_FIELD((slotOffset + M2C_FIELD(view, s32 *, 0xA8)), s32 *, 8) != 0) {
                    freeMemBlock(M2C_FIELD((slotOffset + M2C_FIELD(view, s32 *, 0xA8)), void **, 8));
                    M2C_FIELD((slotOffset + M2C_FIELD(view, s32 *, 0xA8)), s32 *, 8) = 0;
                }
                var_s0 += 1;
            } while (var_s0 < (u32) M2C_FIELD(view, u32 *, 0xB0));
        }
        if (M2C_FIELD(view, s32 *, 0xA8) != 0) {
            freeMemBlock(M2C_FIELD(view, void **, 0xA8));
        }
        M2C_FIELD(view, s32 *, 0xA8) = 0;
    }
    clearViewLinkFields(view);
}
