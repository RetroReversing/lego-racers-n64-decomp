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

M2C_UNK updateSceneObjects(s32, M2C_UNK);                /* extern */
M2C_UNK updateVehicleDynamics(void *, M2C_UNK); /* extern */

/* Per-frame update of an object: advances each child in its child list by delta,
   updates the scene objects if it has any, then runs the object's motion step. */
s32 updateObjectFrame(void *obj, M2C_UNK delta) {
    s32 temp_a0;
    void *temp_v0;
    void *child;

    child = M2C_FIELD(obj, M2C_UNK **, 0x58);
    if (child != NULL) {
loop_1:
        if (child != NULL) {
            temp_v0 = M2C_FIELD(child, M2C_UNK **, 0x18);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(child + M2C_FIELD(temp_v0, s16 *, 0x28), delta);
            child = M2C_FIELD(child, M2C_UNK **, 4);
            goto loop_1;
        }
    }
    if (M2C_FIELD(obj, s32 *, 0x6C) != 0) {
        updateSceneObjects(M2C_FIELD(obj, s32 *, 0x5C), delta);
        temp_a0 = M2C_FIELD(obj, s32 *, 0x60);
        if (temp_a0 != 0) {
            updateSceneObjects(temp_a0, delta);
        }
    }
    updateVehicleDynamics(obj, delta);
    return 0;
}
