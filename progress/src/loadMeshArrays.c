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

void * initBaseObject(void *); /* matched callee */
s32 initDerivedObject(void *); /* matched callee */
M2C_UNK setExtension(s32, M2C_UNK *);              /* extern */
M2C_UNK expectToken(void *, M2C_UNK);             /* extern */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK parseMeshArrays(void *, void *);              /* extern */
M2C_UNK freeMeshArrays();                            /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_8003E570;
extern M2C_UNK D_8003E574;
extern M2C_UNK D_8003E588;

/**
 * Rename mesh-loading parameters and locals; add comment.
 */
void loadMeshArrays(void *mesh, M2C_UNK name, s32 fromFile) {
    s32 parser;
    void *vt;
    void *vtParse;
    void *vtClose;

    if (M2C_FIELD(mesh, s32 *, 0x10) != 0) {
        freeMeshArrays();
    }
    if (fromFile != 0) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == 0) {
            fatalError(&D_8003E570, 0, 0, 0);
        }
        setExtension(parser, &D_8003E574);
    } else {
        parser = allocInMemRegion(0x658);
        initBaseObject((void *) parser);
        M2C_FIELD(parser, M2C_UNK **, 0x28) = &D_8003E588;
        if (parser == 0) {
            fatalError(&D_8003E570, 0, 0, 0);
        }
    }
    vt = M2C_FIELD(parser, M2C_UNK **, 0x28);
    M2C_FIELD(vt, M2C_UNK (**)(s32, M2C_UNK), 0x8C)(parser + M2C_FIELD(vt, s16 *, 0x88), name);
    expectToken((void *) parser, 0x27);
    parseMeshArrays(mesh, (void *) parser);
    vtParse = M2C_FIELD(parser, M2C_UNK **, 0x28);
    M2C_FIELD(vtParse, M2C_UNK (**)(s32), 0x4C)(parser + M2C_FIELD(vtParse, s16 *, 0x48));
    if (parser != 0) {
        vtClose = M2C_FIELD(parser, M2C_UNK **, 0x28);
        M2C_FIELD(vtClose, M2C_UNK (**)(s32, M2C_UNK), 0x3C)(parser + M2C_FIELD(vtClose, s16 *, 0x38), 3);
    }
}
