/* identical to func_800F4F9C in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801653B4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in freeObjectBlock in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK freeMemBlock(s32);                         /* extern */

/* Frees the memory block held at offset 0xC of the object, if any, and clears the pointer. */ /* Frees the heap block held at offset 0x20 of an object, if any, and clears the pointer. */ void releaseObjectMemBlock(void *object) {
    s32 block;

    block = M2C_FIELD(object, s32 *, 0xC);
    if (block != 0) {
        freeMemBlock(block);
        M2C_FIELD(object, s32 *, 0xC) = 0;
    }
}
