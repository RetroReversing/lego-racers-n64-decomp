/* identical to func_8002AB80 in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK updateViewportScale(void *);                      /* extern */

/* Attaches a camera to a viewport and refreshes its rectangle and scale when the camera is set */ void setViewportCamera(void *view, void *camera) {
    void *camRect;
    void *cameraVt;

    M2C_FIELD(view, M2C_UNK **, 0x270) = camera;
    if (camera != NULL) {
        cameraVt = M2C_FIELD(camera, M2C_UNK **, 0x12C);
        camRect = M2C_FIELD(cameraVt, void *(**)(void *), 0x34)(camera + M2C_FIELD(cameraVt, s16 *, 0x30));
        if ((M2C_FIELD(view, s32 *, 0x118) == 0) || (M2C_FIELD(view, s32 *, 0x114) == 0)) {
            M2C_FIELD(view, s32 *, 0x10C) = 0;
            M2C_FIELD(view, s32 *, 0x110) = 0;
            M2C_FIELD(view, s32 *, 0x114) = (s32) M2C_FIELD(camRect, u16 *, 0x26);
            M2C_FIELD(view, s32 *, 0x118) = (s32) M2C_FIELD(camRect, u16 *, 0x28);
        }
        updateViewportScale(view);
        M2C_FIELD(view, s32 *, 0x2C) = (s32) (M2C_FIELD(view, s32 *, 0x2C) | 3);
    }
}
