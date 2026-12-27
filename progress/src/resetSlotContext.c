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

void * memset(void *, int, unsigned); /* matched callee */
M2C_UNK sendMsgAndWait(void *);                      /* extern */
M2C_UNK initSlot(void *, void *, s32);         /* extern */

/* Resets a context's four slots: releases pending handlers, clears the sync state, then initialises every slot whose flag is set. */ s32 resetSlotContext(void *ctx) {
    s32 i;
    s32 j;
    s32 slotOffset;
    void *slot;
    void *vtbl;
    void *handler;
    void *entry;
    void *flag;
    void *slotEntry;

    i = 0;
    entry = ctx;
    __repair_rows: {
        handler = M2C_FIELD(entry, M2C_UNK **, 0x40);
        if (handler != NULL) {
            vtbl = M2C_FIELD(handler, M2C_UNK **, 0x98);
            M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0x2C)(handler + M2C_FIELD(vtbl, s16 *, 0x28));
            M2C_FIELD(entry, M2C_UNK **, 0x40) = NULL;
        }
        i += 1;
        entry += 4;
    }
if (i < 4) goto __repair_rows;
    memset(ctx + 0x5C, 0, 0x10U);
    M2C_FIELD(ctx, s32 *, 0x7C) = 0;
    sendMsgAndWait(ctx);
    j = 0;
    slotOffset = 0x4268;
    flag = ctx;
    slotEntry = flag;
    do {
        slot = ctx + slotOffset;
        if (M2C_FIELD(flag, s32 *, 0x5C) != 0) {
            initSlot(slot, ctx, j);
            M2C_FIELD(slotEntry, M2C_UNK **, 0x40) = slot;
            slotEntry += 4;
        }
        slotOffset += 0x150;
        j += 1;
        flag += 4;
    } while (j < 4);
    return 1;
}
