/* identical to scaleVolumeByRate in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRate in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRate in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035CD4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D3C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003692C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018CC0C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRate in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F5A4 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B788C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B74 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRate in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DAAAC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010244C in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRate in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060DAC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRate in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns volume scaled by rate^steps, using repeated squaring on the 16.16 fixed-point rate; steps is shifted right by 3 first. */ f32 scaleVolumeByRate(f32 volume, s32 steps, s32 rateWhole, s32 rateFrac16) {
    f32 result;
    f32 factor;
    s32 remaining;
    s32 bit;

    remaining = steps >> 3;
    if (remaining == 0) {
        return volume;
    }
    result = 1.0f;
    bit = 0;
    factor = ((f32) (rateWhole << 0x10) + (f32) (rateFrac16 & 0xFFFF)) / 65536.0f;
loop_3:
    if (remaining & 1) {
        result *= factor;
    }
    remaining = remaining >> 1;
    if (remaining != 0) {
        bit += 1;
        factor *= factor;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return volume * result;
}
