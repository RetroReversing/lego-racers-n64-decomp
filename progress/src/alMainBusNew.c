/* identical to func_803D0074_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003436C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006744C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034C0C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018B31C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DC3C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5F24 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007320C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F69C in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

s32 initAlNode();
extern s32 alMainBusPull;
extern s32 alSynCommandAppend;

/* Initializes the main audio bus: sets up its base node with the pull and append callbacks, then stores the effect reference and parameters. */ void alMainBusNew(void *bus, s32 fxRef, s32 fxParams) {
    initAlNode(bus, &alMainBusPull, &alSynCommandAppend, 7);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = fxParams;
    M2C_FIELD(bus, s32 *, 0x1C) = fxRef;
}
