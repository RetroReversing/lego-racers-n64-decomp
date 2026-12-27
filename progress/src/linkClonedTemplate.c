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

s32 setClonedLinkValue(s32, void *); /* matched callee */
s32 applyItemRecordAndBind(void *, void *, s32); /* extern */

/* Resets the context, then if the clone can be linked to it, records the target and parent on the context and runs the parent's setup methods. */ s32 linkClonedTemplate(void *context, void *clone, s32 target) {
    void *vtbl;
    void *parentVtbl;
    void *parentAgainVtbl;
    void *parent;
    void *parentAgain;

    vtbl = M2C_FIELD(context, M2C_UNK **, 0x54);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0x1C)(context + M2C_FIELD(vtbl, s16 *, 0x18));
    if ((applyItemRecordAndBind(context, clone, target) != 0) && (setClonedLinkValue((s32) context, clone) != 0)) {
        M2C_FIELD(context, s32 *, 0x5E8) = target;
        parent = M2C_FIELD(clone, M2C_UNK **, 0x90);
        M2C_FIELD(context, M2C_UNK **, 0x9E8) = parent;
        parentVtbl = M2C_FIELD(parent, M2C_UNK **, 0x54);
        M2C_FIELD(parentVtbl, M2C_UNK (**)(void *, void *), 0x34)(parent + M2C_FIELD(parentVtbl, s16 *, 0x30), context + ((M2C_FIELD(context, u8 *, 0x19C) * 4) + 0x174));
        parentAgain = M2C_FIELD(context, M2C_UNK **, 0x9E8);
        M2C_FIELD(context, s32 *, 0x9EC) = (s32) M2C_FIELD(clone, s32 *, 0x94);
        parentAgainVtbl = M2C_FIELD(parentAgain, M2C_UNK **, 0x54);
        M2C_FIELD(parentAgainVtbl, M2C_UNK (**)(void *, void *), 0x24)(parentAgain + M2C_FIELD(parentAgainVtbl, s16 *, 0x20), context);
        return 1;
    }
    return 0;
}
