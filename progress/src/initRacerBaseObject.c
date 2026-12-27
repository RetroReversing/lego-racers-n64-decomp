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

void * resetTimedValue(void *); /* matched callee */
void * markIdInvalid(void *); /* matched callee */
void * setupRacerObjectBase(void *); /* matched callee */
void clearObjectStateFields(u8 *); /* matched callee */
void * initSubobjectVtable(void *); /* matched callee */
void ** initObjectBaseClass(void **); /* matched callee */
extern M2C_UNK gBaseObjectVtable;

/* Initializes the common racer base object: base class, vtable, sub-objects, and runtime state. */
void **initRacerBaseObject(void **obj) {
    initObjectBaseClass(obj);
    *obj = &gBaseObjectVtable;
    initSubobjectVtable((s8 *) obj + 0x290);
    setupRacerObjectBase((s8 *) obj + 0x2E0);
    resetTimedValue((s8 *) obj + 0x340);
    markIdInvalid((s8 *) obj + 0x350);
    clearObjectStateFields((u8 *) obj);
    return obj;
}
