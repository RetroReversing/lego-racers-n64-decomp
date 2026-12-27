/* identical to func_8002515C in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Calls one vtable method on every entry of the object's four linked lists. */
s32 callObjectLists(void *owner) {
    void *table1;
    void *table2;
    void *table3;
    void *table4;
    void *node1;
    void *node2;
    void *node3;
    void *node4;

    node1 = M2C_FIELD(owner, M2C_UNK **, 0x3C);
    if (node1 != NULL) {
        do {
            table1 = M2C_FIELD(node1, M2C_UNK **, 8);
            M2C_FIELD(table1, M2C_UNK (**)(void *), 0x34)(node1 + M2C_FIELD(table1, s16 *, 0x30));
            node1 = M2C_FIELD(node1, M2C_UNK **, 0x10);
        } while (node1 != NULL);
    }
    node2 = M2C_FIELD(owner, M2C_UNK **, 0x34);
    if (node2 != NULL) {
        do {
            table2 = M2C_FIELD(node2, M2C_UNK **, 8);
            M2C_FIELD(table2, M2C_UNK (**)(void *), 0x2C)(node2 + M2C_FIELD(table2, s16 *, 0x28));
            node2 = M2C_FIELD(node2, M2C_UNK **, 0x10);
        } while (node2 != NULL);
    }
    node3 = M2C_FIELD(owner, M2C_UNK **, 0x38);
    if (node3 != NULL) {
        do {
            table3 = M2C_FIELD(node3, M2C_UNK **, 8);
            M2C_FIELD(table3, M2C_UNK (**)(void *), 0x2C)(node3 + M2C_FIELD(table3, s16 *, 0x28));
            node3 = M2C_FIELD(node3, M2C_UNK **, 0x10);
        } while (node3 != NULL);
    }
    node4 = M2C_FIELD(owner, M2C_UNK **, 0x40);
    if (node4 != NULL) {
        do {
            table4 = M2C_FIELD(node4, M2C_UNK **, 8);
            M2C_FIELD(table4, M2C_UNK (**)(void *), 0x44)(node4 + M2C_FIELD(table4, s16 *, 0x40));
            node4 = M2C_FIELD(node4, M2C_UNK **, 0x10);
        } while (node4 != NULL);
    }
    return 0;
}
