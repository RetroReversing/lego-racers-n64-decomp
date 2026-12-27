/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_800CAA48;
extern f32 D_800CAA4C;

typedef struct {
    char pad0[0xE60];
    f32 mE60;
    f32 mE64;
    s32 mE68;
} Rec_func_800DA650_code_800D4070_arg0;

/* Clears the ground-contact sample flag and seeds the two sample floats at 0xE60/0xE64 from constants. */ void resetGroundContactSample(void *obj) {
    (((Rec_func_800DA650_code_800D4070_arg0 *) obj)->mE68) = 0;
    (((Rec_func_800DA650_code_800D4070_arg0 *) obj)->mE60) = (f32) D_800CAA48;
    (((Rec_func_800DA650_code_800D4070_arg0 *) obj)->mE64) = (f32) D_800CAA4C;
}
