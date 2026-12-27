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

void * getMenuChainTail(void *); /* matched callee */
M2C_UNK updateMenuItemState(void *);        /* extern */

/* Deactivates a menu item: when it is focused and the root allows it, its slot 0xAC is called first; then the state is refreshed and the listener is notified unless silent. */
void disableItem(void *item, s32 silent) {
    u8 flags;
    void **listener;
    void *root;
    void *rootVt;
    void *rootVt2;
    void *itemVt;
    void *listenerVt;

    flags = M2C_FIELD(item, u8 *, 0x12C);
    if (flags & 1) {
        if (flags & 2) {
            root = getMenuChainTail(item);
            rootVt = M2C_FIELD(root, M2C_UNK **, 0x54);
            if (M2C_FIELD(rootVt, s32 (**)(void *), 0xCC)((s8 *)root + M2C_FIELD(rootVt, s16 *, 0xC8)) == 0) {
                rootVt2 = M2C_FIELD(root, M2C_UNK **, 0x54);
                if (M2C_FIELD(rootVt2, s32 (**)(void *), 0xDC)((s8 *)root + M2C_FIELD(rootVt2, s16 *, 0xD8)) == 0) {
                    itemVt = M2C_FIELD(item, M2C_UNK **, 0x54);
                    M2C_FIELD(itemVt, M2C_UNK (**)(void *, M2C_UNK), 0xAC)((s8 *)item + M2C_FIELD(itemVt, s16 *, 0xA8), 0);
                }
            }
        }
        M2C_FIELD(item, u8 *, 0x12C) = (u8) (M2C_FIELD(item, u8 *, 0x12C) & 0xFE);
        updateMenuItemState(item);
        listener = M2C_FIELD(item, void ***, 0x170);
        if ((listener != NULL) && !(silent & 0xFF)) {
            listenerVt = *listener;
            M2C_FIELD(listenerVt, M2C_UNK (**)(void *, void *), 0x6C)((s8 *)listener + M2C_FIELD(listenerVt, s16 *, 0x68), item);
        }
    }
}
