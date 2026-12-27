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

M2C_UNK refreshRecordList(void *);        /* extern */
M2C_UNK mergeListEntries(void *);   /* extern */
M2C_UNK removeSelectedEntry(void *);   /* extern */
M2C_UNK releaseLastTreeNode(s32);           /* extern */

/* Handles a UI event on a list widget: target is the control that was hit. Back and select
 * act on the list, and the scroll controls move the highlighted row within the visible window. */
void handleListEvent(void *list, s32 target) {
    u32 temp_a0;
    u32 temp_a2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *temp_v0;

    if (target == (list + 0x12AC)) {
        temp_v0 = M2C_FIELD(list, M2C_UNK **, 0);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x114)(list + M2C_FIELD(temp_v0, s16 *, 0x110));
        return;
    }
    temp_a2 = M2C_FIELD(list, u32 *, 0x1E28);
    if (temp_a2 != 0) {
        if (target == (list + 0x159C)) {
            removeSelectedEntry(list);
            goto block_6;
        }
        if (target == (list + 0x188C)) {
block_6:
            releaseLastTreeNode(M2C_FIELD(list, s32 *, 0x284));
        } else if (target == (list + 0xFBC)) {
            mergeListEntries(list);
        } else if (target == (list + 0xB84)) {
            temp_a0 = M2C_FIELD(list, u32 *, 0x1E2C);
            temp_v1 = temp_a0 + 1;
            if (temp_v1 < temp_a2) {
                M2C_FIELD(list, u32 *, 0x1E2C) = temp_v1;
                if (temp_v1 >= (u32) (M2C_FIELD(list, u32 *, 0x1E30) + 5)) {
                    M2C_FIELD(list, u32 *, 0x1E30) = (u32) (temp_a0 - 3);
                }
            }
        } else if (target == (list + 0xDA0)) {
            temp_v1_3 = M2C_FIELD(list, u32 *, 0x1E2C);
            if (temp_v1_3 != 0) {
                temp_v1_3--;
                M2C_FIELD(list, u32 *, 0x1E2C) = temp_v1_3;
                if (temp_v1_3 < (u32) M2C_FIELD(list, u32 *, 0x1E30)) {
                    M2C_FIELD(list, u32 *, 0x1E30) = temp_v1_3;
                }
            }
        }
        refreshRecordList(list);
    }
}
