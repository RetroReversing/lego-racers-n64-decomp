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

typedef struct { s16 d; s16 i; void *(*f)(); } BoundsVE;
typedef struct { u8 pad[0x3C]; BoundsVE *vt; } BoundsSrc;
typedef struct { u8 pad0[0xE24]; s32 bounds[8]; u8 pad1[0xE58 - 0xE44]; s32 pos; s32 scale; } BoundsObj;

/* Resets the object's bounds record (min = INT_MAX, rest zero), then fetches its position through the source's vtable and copies the scale from the result. */
void resetObjectBounds(BoundsObj *obj, BoundsSrc *src) {
    void *result;
    BoundsVE *vt;
    obj->bounds[0] = 0x7FFFFFFF;
    obj->bounds[1] = 0;
    obj->bounds[2] = 0;
    obj->bounds[3] = 0;
    obj->bounds[4] = 0;
    obj->bounds[5] = 0;
    obj->bounds[6] = 0;
    obj->bounds[7] = 0;
    vt = src->vt;
    vt[11].f((u8 *)src + vt[11].d, &obj->pos);
    vt = src->vt;
    vt[13].f((u8 *)src + vt[13].d, &result);
    obj->scale = ((s32 *)result)[2];
}
