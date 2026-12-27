/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void fatalError(char *); /* matched callee */
extern s8 D_8003C2B8;
extern s8 D_8003C2D0;
extern s8 D_8003C2E8;
extern s8 D_8003C304;
extern s8 D_8003C31C;
extern s8 D_8003C338;
extern s8 D_8003C350;
extern s8 D_8003C364;

/* Picks the fatal-error message for a status code and halts with it. */
void fatalErrorForCode(s32 code) {
    s8 *message;

    switch (code) {
    case 0:
        message = &D_8003C2B8;
        break;
    case -1:
        message = &D_8003C2D0;
        break;
    case -2:
        message = &D_8003C2E8;
        break;
    case -3:
        message = &D_8003C304;
        break;
    case -4:
        message = &D_8003C31C;
        break;
    case -5:
        message = &D_8003C338;
        break;
    case -7:
        message = &D_8003C350;
        break;
    default:
        message = &D_8003C364;
        break;
    }
    fatalError(message);
}
