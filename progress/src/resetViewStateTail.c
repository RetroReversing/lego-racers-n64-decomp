/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8003D150;

typedef struct {
    char pad0[0x18];
    s32 m18;
    s32 m1C;
    s32 m20;
    char pad24[0x4];
    f32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    f32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    f32 m48;
    s32 m4C;
    s32 m50;
    s32 m54;
} Rec_func_80055C5C_arg0;

/* Zeroes the view's counter and flag fields, then sets its three default float fields; the last step of resetViewState. */ void resetViewStateTail(void *view) {
    (((Rec_func_80055C5C_arg0 *) view)->m18) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m1C) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m20) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m2C) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m30) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m34) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m3C) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m40) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m44) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m4C) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m50) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m54) = 0;
    (((Rec_func_80055C5C_arg0 *) view)->m28) = (f32) D_8003D150;
    (((Rec_func_80055C5C_arg0 *) view)->m38) = (f32) D_8003D150;
    (((Rec_func_80055C5C_arg0 *) view)->m48) = (f32) D_8003D150;
}
