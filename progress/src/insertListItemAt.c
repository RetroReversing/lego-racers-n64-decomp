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

M2C_UNK linkItemIntoList();              /* extern */
M2C_UNK listInsertAfter(void *, void *, s32); /* extern */
s32 listNodeAt(void *, s32);       /* extern */

/* Inserts item into container's list after the node at index-1 (index 0 runs the finish hook), notifies item and container, and updates the shown count. */ void insertListItemAt(void *container, void *item, s32 index) {
    s32 shownCount;
    void *itemVtbl;
    void *notifyVtbl;
    void *containerVtbl;

    if (index == 0) {
        linkItemIntoList();
        return;
    }
    listInsertAfter(item, container, listNodeAt(container, index - 1));
    itemVtbl = M2C_FIELD(item, M2C_UNK **, 0x54);
    M2C_FIELD(itemVtbl, M2C_UNK (**)(void *, void *), 0x34)(item + M2C_FIELD(itemVtbl, s16 *, 0x30), container + 0x28);
    containerVtbl = M2C_FIELD(container, M2C_UNK **, 0x54);
    M2C_FIELD(container, s32 *, 0x68) = (s32) (M2C_FIELD(container, s32 *, 0x68) + 1);
    M2C_FIELD(containerVtbl, M2C_UNK (**)(void *, void *), 0xC4)(container + M2C_FIELD(containerVtbl, s16 *, 0xC0), item);
    shownCount = M2C_FIELD(container, s32 *, 0x6C);
    if ((shownCount >= index) || (M2C_FIELD(container, s32 *, 0x68) == 1)) {
        notifyVtbl = M2C_FIELD(container, M2C_UNK **, 0x54);
        M2C_FIELD(notifyVtbl, M2C_UNK (**)(void *, s32), 0xAC)(container + M2C_FIELD(notifyVtbl, s16 *, 0xA8), shownCount + 1);
    }
}
