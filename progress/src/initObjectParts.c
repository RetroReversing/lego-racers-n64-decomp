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

void * initActorVtblObject(void *); /* matched callee */
void * initObjectSubobject(void *); /* matched callee */
void * initAltRunStateObject(void *); /* matched callee */
M2C_UNK initRacerBaseObject();              /* extern */
extern M2C_UNK D_800CE988;

/* Initializes the object's sub-parts (three pairs and six slots, each with its own init call) and clears its state flags. */ s32 initObjectParts(void *obj) {
    s32 i;
    void *part;

    initRacerBaseObject();
    M2C_FIELD(obj, M2C_UNK **, 0) = &D_800CE988;
    initObjectSubobject(obj + 0x380);
    initObjectSubobject(obj + 0x3DC);
    initObjectSubobject(obj + 0x438);
    initAltRunStateObject(obj + 0x494);
    initAltRunStateObject(obj + 0x50C);
    initAltRunStateObject(obj + 0x584);
    part = obj + 0x5FC;
    i = 3;
    do {
        initActorVtblObject(part);
        i -= 1;
        part += 0x2F0;
    } while (i != -1);
    initActorVtblObject(obj + 0x11BC);
    initActorVtblObject(obj + 0x14AC);
    initActorVtblObject(obj + 0x179C);
    initActorVtblObject(obj + 0x1A8C);
    initActorVtblObject(obj + 0x1D84);
    initActorVtblObject(obj + 0x2074);
    M2C_FIELD(obj, s32 *, 0x368) = 0;
    M2C_FIELD(obj, s32 *, 0x36C) = 0;
    M2C_FIELD(obj, s32 *, 0x370) = 0;
    M2C_FIELD(obj, s32 *, 0x374) = 0;
    M2C_FIELD(obj, s32 *, 0x378) = 1;
    M2C_FIELD(obj, s32 *, 0x1D7C) = 0;
    M2C_FIELD(obj, s32 *, 0x37C) = 1;
    M2C_FIELD(obj, s32 *, 0x1D80) = 0;
    M2C_FIELD(obj, s32 *, 0x2364) = 0;
    return (s32) obj;
}
