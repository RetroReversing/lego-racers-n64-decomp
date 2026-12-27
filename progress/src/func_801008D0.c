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

void destroyRacerSlotObject(void *, s32); /* matched callee */
void destroyResourceNodeBase(void *, s32); /* matched callee */
void freeHeapBlock(s32); /* matched callee */
M2C_UNK func_80100A84();                            /* extern */
M2C_UNK func_80103E50(s32, M2C_UNK);                /* extern */

void func_801008D0(s32 arg0, s32 arg1) {
    func_80100A84();
    destroyRacerSlotObject(arg0 + 0x34C8, 2);
    func_80103E50(arg0 + 0x98, 2);
    destroyResourceNodeBase(arg0 + 4, 2);
    if (arg1 & 1) {
        freeHeapBlock(arg0);
    }
}
