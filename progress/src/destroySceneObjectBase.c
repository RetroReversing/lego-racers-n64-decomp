/* adapted from similar verified C in destroyEffectObject (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike destroyEntryObjectFull (100% similar), tried by autopilot */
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

void releaseSceneObjectResources(s32); /* matched callee */
void destroyObjectPart(void *, s32); /* matched callee */
M2C_UNK destroyEffectObject(void *, M2C_UNK); /* extern */
M2C_UNK destroyBaseObject(void *, M2C_UNK); /* extern */
extern M2C_UNK sceneObjectBaseVtbl;

/* Final destructor step for a scene object: sets its base vtable, releases its resources and sub-objects, then calls destroyBaseObject. */ void destroySceneObjectBase(void *obj, M2C_UNK flags) {
    M2C_FIELD(obj, M2C_UNK **, 0x0) = &sceneObjectBaseVtbl;
    releaseSceneObjectResources((s32) obj);
    destroyObjectPart(obj + 1592, 2);
    destroyEffectObject(obj + 872, 2);
    destroyBaseObject(obj, flags);
}
