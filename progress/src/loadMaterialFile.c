/* identical to func_800216C0 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void * initDerivedObject(void *); /* matched callee */
void * initBaseObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK loadMaterialTable(s32 *, M2C_UNK, void *);      /* extern */
M2C_UNK clearMaterialState();                            /* extern */
M2C_UNK expectToken(void *, M2C_UNK);             /* extern */
M2C_UNK setExtension(void *, M2C_UNK *);           /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_8003CE30;
extern M2C_UNK D_8003CE34;
extern M2C_UNK D_8003CE60;

/* Creates a parser object (extended or plain), runs the material token parse, then frees it. */ void loadMaterialFile(s32 *state, M2C_UNK flags, M2C_UNK sourceName, s32 isExtended) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *parser;

    if (*state != 0) {
        clearMaterialState();
    }
    if (isExtended != 0) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (parser == NULL) {
            fatalError(&D_8003CE30, 0, 0, 0);
        }
        setExtension(parser, &D_8003CE34);
    } else {
        parser = allocInMemRegion(0x658);
        initBaseObject(parser);
        M2C_FIELD(parser, M2C_UNK **, 0x28) = &D_8003CE60;
        if (parser == NULL) {
            fatalError(&D_8003CE30, 0, 0, 0);
        }
    }
    temp_v0 = M2C_FIELD(parser, M2C_UNK **, 0x28);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x8C)(parser + M2C_FIELD(temp_v0, s16 *, 0x88), sourceName);
    expectToken(parser, 0x27);
    loadMaterialTable(state, flags, parser);
    temp_v0_2 = M2C_FIELD(parser, M2C_UNK **, 0x28);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x4C)(parser + M2C_FIELD(temp_v0_2, s16 *, 0x48));
    if (parser != NULL) {
        temp_v0_3 = M2C_FIELD(parser, M2C_UNK **, 0x28);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0x3C)(parser + M2C_FIELD(temp_v0_3, s16 *, 0x38), 3);
    }
}
