/* its saved C fitted to the target by autopilot */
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

typedef struct { s16 d; s16 i; void (*f)(); } VE;
void func_801022C0(void *arg0, s32 arg1);
void func_801022E8(void *arg0, s32 arg1);
void func_80102310(void *arg0, s32 arg1);
void func_80102354(u8 *a, s32 b);
void func_801023C0(u8 *a, s32 b);
void func_80102418(u8 *a, s32 b);
void func_80102464(u8 *a, s32 b);
void func_801024B0(void *arg0, s32 arg1);
void func_801024D8(u8 *a, s32 b);
s32 func_80102918(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_t1;
    s32 var_v0;
    u32 var_t0;
    void **temp_v1;
    void *temp_v0;
    void *var_v1;

    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        var_t0 = 0;
        var_t1 = (s32 *)0x800CD5F0;
        var_v1 = arg0;
loop_2:
        if (arg2 != M2C_FIELD(var_v1, s32 *, 8)) {
            var_t1 += 1;
            goto block_21;
        }
        if (arg1 != M2C_FIELD(var_v1, s32 *, 0x2C)) {
            var_t1 += 1;
            goto block_21;
        }
        if (var_t0 >= 9U) {
            var_t1 += 1;
block_21:
            var_t0 += 1;
            var_v1 += 4;
            if (var_t0 < 9U) {
                goto block_22;
            }
            goto loop_2;
        }
        return *var_t1;
    }
block_22:
    temp_v1 = M2C_FIELD(arg0, void ***, 0x50);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        temp_v0 = *temp_v1;
        var_v0 = M2C_FIELD(temp_v0, s32 (**)(void *), 0xC)((s8 *)temp_v1 + M2C_FIELD(temp_v0, s16 *, 8));
    }
    return var_v0;
}
