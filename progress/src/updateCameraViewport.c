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

M2C_UNK multiplyMatrix4x4(void *, void *, void *);      /* extern */
M2C_UNK computePerspectiveFrustum(void *, void *);              /* extern */
M2C_UNK computeExtentFrustum(void *, void *);              /* extern */
M2C_UNK updateViewportScale();                            /* extern */

/* Copies the new viewport rectangle into the camera, updates the viewport scale, rebuilds the frustum corners and planes, and multiplies the camera's matrices into the combined transform. */ void updateCameraViewport(void *camera, void *viewport) {
    void *sceneObj;

    M2C_FIELD(camera, s32 *, 0x10C) = (s32) M2C_FIELD(viewport, s32 *, 0);
    M2C_FIELD(camera, s32 *, 0x114) = (s32) M2C_FIELD(viewport, s32 *, 8);
    M2C_FIELD(camera, s32 *, 0x110) = (s32) M2C_FIELD(viewport, s32 *, 4);
    M2C_FIELD(camera, s32 *, 0x118) = (s32) M2C_FIELD(viewport, s32 *, 0xC);
    updateViewportScale();
    if (M2C_FIELD(camera, s32 *, 0x2C) & 4) {
        computeExtentFrustum(camera, camera + 0x30);
    } else {
        computePerspectiveFrustum(camera, camera + 0x30);
    }
    sceneObj = M2C_FIELD(camera, M2C_UNK **, 0x11C);
    M2C_FIELD(sceneObj, M2C_UNK (**)(void *), 0x14)(camera + M2C_FIELD(sceneObj, s16 *, 0x10));
    multiplyMatrix4x4(camera + 0x1B0, camera + 0x1F0, camera + 0x230);
}
