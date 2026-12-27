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
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
M2C_UNK clearLinkIfSet();              /* extern */
M2C_UNK parseSections(s32 *, void *); /* extern */
extern M2C_UNK D_800CA8F0;
extern M2C_UNK D_800CA8F4;
extern M2C_UNK D_800CA950;

/* Creates a panel object (extended or plain), initialises it, parses the sections into it, then marks the state as done. */ void createPanelObject(s32 *state, M2C_UNK initArg, s32 extended) {
    s32 panel;
    void *panelVtable;
    void *panelVtable2;

    clearLinkIfSet();
    if (extended != 0) {
        panel = initDerivedObject(allocInMemRegion(0x654));
        if (panel == 0) {
            fatalError(&D_800CA8F0, 0, 0, 0);
        }
        setExtension(panel, &D_800CA8F4);
    } else {
        panel = allocInMemRegion(0x658);
        initBaseObject((void *) panel);
        M2C_FIELD(panel, M2C_UNK **, 0x28) = &D_800CA950;
        if (panel == 0) {
            fatalError(&D_800CA8F0, 0, 0, 0);
        }
    }
    panelVtable = M2C_FIELD(panel, M2C_UNK **, 0x28);
    M2C_FIELD(panelVtable, M2C_UNK (**)(s32, M2C_UNK), 0x8C)(panel + M2C_FIELD(panelVtable, s16 *, 0x88), initArg);
    parseSections(state, (void *) panel);
    if (panel != 0) {
        panelVtable2 = M2C_FIELD(panel, M2C_UNK **, 0x28);
        M2C_FIELD(panelVtable2, M2C_UNK (**)(s32, M2C_UNK), 0x3C)(panel + M2C_FIELD(panelVtable2, s16 *, 0x38), 3);
    }
    *state = 1;
}
