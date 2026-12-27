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

void * findListTail(void *); /* matched callee */
M2C_UNK clearMenuItemChildren(s32);           /* extern */
s32 findMenuChildHead(M2C_UNK *);         /* extern */

/* Opens a menu item: clears stale child links, sets its open flag, tells its owner, and links each following item back to it. */
void openMenuItemChildren(M2C_UNK *item) {
    M2C_UNK *node;
    void **owner;
    void *ownerVt;
    M2C_UNK *next;

    node = item;
    if (M2C_FIELD(findListTail(item), s32 *, 0x14) != 0) {
        clearMenuItemChildren(findMenuChildHead(node));
    }
    owner = M2C_FIELD(node, void ***, 0x24);
    M2C_FIELD(node, s32 *, 0x18) = (s32) ((M2C_FIELD(node, s32 *, 0x18) & 0xEFFFFFFF) | 0x10000000);
    if (owner != NULL) {
        ownerVt = *owner;
        M2C_FIELD(ownerVt, M2C_UNK (**)(void *, M2C_UNK *), 0x4C)((s8 *)owner + M2C_FIELD(ownerVt, s16 *, 0x48), node);
    }
    if (node != NULL) {
        do {
            next = *node;
            if (next != NULL) {
                M2C_FIELD(next, M2C_UNK **, 0x14) = node;
            }
            node = *node;
        } while (node != NULL);
    }
}
