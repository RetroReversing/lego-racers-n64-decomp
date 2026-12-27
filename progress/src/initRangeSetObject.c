/* adapted from similar verified C in initActorObject (matched), with its names changed by decompdecomp */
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

void * initObjectBaseFields(void *); /* matched callee */
void * initRangeObject(void *); /* matched callee */
void * initPoolEntryBase(void *); /* matched callee */
M2C_UNK clearEntryObjectFields(void *);        /* extern */
extern M2C_UNK gSubobjectVtable;

/* Sets up the object: its vtable, its sub-object, and its three range objects, each 0x90 bytes apart from offset 0x70. */ void *initRangeSetObject(void *obj) {
    s32 i;
    void *range;

    initObjectBaseFields(obj);
    M2C_FIELD(obj, M2C_UNK **, 0x0) = (void *) (&gSubobjectVtable + 0x2da);
    initPoolEntryBase(obj + 0x10);
    range = obj + 0x70;
    i = 2;
    do {
        initRangeObject(range);
        i -= 1;
        range += 0x90;
    } while (i != -1);
    clearEntryObjectFields(obj);
    return obj;
}
