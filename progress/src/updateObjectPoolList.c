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

M2C_UNK updateObjectPools(void *, s32);

typedef struct PoolNode { char p0[0xC]; struct PoolNode *next; } PoolNode;
typedef struct PoolList { char p0[8]; s32 step; char p1[0x6C - 0xC]; PoolNode *head; } PoolList;

/* Runs updateObjectPools on each pool in the list, passing the list's step value. */
void updateObjectPoolList(PoolList *list) {
    PoolNode *node;

    node = list->head;
    if (node != NULL) {
        do {
            updateObjectPools(node, list->step);
            node = node->next;
        } while (node != NULL);
    }
}
