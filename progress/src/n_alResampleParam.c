/* identical to func_8039C594 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059A4C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803F8038_code_803F0B68 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001811C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CC5C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015A50 in BUCK BUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004152C in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alResampleParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK audioVoiceSetup();                            /* extern */

/* Resample-parameter hook from the N64 audio library; it does nothing beyond calling audioVoiceSetup and returns 0. */ s32 n_alResampleParam(void) {
    audioVoiceSetup();
    return 0;
}
