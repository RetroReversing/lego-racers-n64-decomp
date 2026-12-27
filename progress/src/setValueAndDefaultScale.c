/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8003D4E0;

typedef struct {
    char pad0[0xC];
    f32 mC;
    char pad10[0x48];
    s32 m58;
} Rec_func_80058D0C_arg0;

/* Stores value at obj+0x58 and sets the float at obj+0xC from the constant D_8003D4E0. */ void setValueAndDefaultScale(void *obj, s32 value) {
    (((Rec_func_80058D0C_arg0 *) obj)->m58) = value;
    (((Rec_func_80058D0C_arg0 *) obj)->mC) = (f32) D_8003D4E0;
}
