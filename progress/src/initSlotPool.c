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

M2C_UNK sendMsgAndWait(void *);                      /* extern */
M2C_UNK startWorkerThread(void *);                      /* extern */
M2C_UNK initSlot(void *, void *, s32);         /* extern */

/* Starts the pool's worker thread, waits for it, initialises each enabled slot (stride 0x150) and marks the pool ready. */ void initSlotPool(void *pool) {
    s32 slotIndex;
    s32 slotOffset;
    void *slot;
    void *owner;
    void *listCursor;
    void *flagCursor;

    slotIndex = 0;
    owner = M2C_FIELD(pool, M2C_UNK **, 0x50);
    slotOffset = 0x4268;
    M2C_FIELD(owner, M2C_UNK (**)(void *), 0x2C)(pool + M2C_FIELD(owner, s16 *, 0x28));
    startWorkerThread(pool);
    sendMsgAndWait(pool);
    flagCursor = pool;
    listCursor = pool;
    do {
        slot = pool + slotOffset;
        if (M2C_FIELD(flagCursor, s32 *, 0x5C) != 0) {
            initSlot(slot, pool, slotIndex);
            M2C_FIELD(listCursor, M2C_UNK **, 0x40) = slot;
            listCursor += 4;
        }
        slotOffset += 0x150;
        slotIndex += 1;
        flagCursor += 4;
    } while (slotIndex < 4);
    M2C_FIELD(pool, s32 *, 0x28) = 1;
}
