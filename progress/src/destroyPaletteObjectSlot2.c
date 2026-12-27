/* identical to func_80018F6C in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80169488 in BATTLEZONE (matched), with its names changed by decompdecomp */
/* identical to func_8015B1A8 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK destroyPaletteObject(M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8009C070;

/* Destroys the palette object in D_8009C070 through slot 2 of destroyPaletteObject. */ void destroyPaletteObjectSlot2(void) {
    destroyPaletteObject(&D_8009C070, 2);
}
