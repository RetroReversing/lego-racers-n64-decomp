/* identical to func_800733B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017C604 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AB2C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027044 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80199ED4 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084EB0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC830 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetOneChannelData in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005ABE0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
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

extern M2C_UNK contPifRam;

/* Reads one channel's 6-byte header from the PIF ram buffer; sets type, and if OK, the id and flags. */ void pfsGetOneChannelData(s32 channel, void *status) {
    struct { u8 bytes[6]; } __repair_channel;
    u8 *channelBytes;
    s32 i;
    u32 channelType;

    channelBytes = (u8 *)&contPifRam;
    for (i = 0; i < channel; i++) {
        channelBytes++;
    }
    __repair_channel = *(typeof(__repair_channel) *)channelBytes;
    channelType = (u32) (__repair_channel.bytes[1] & 0xC0) >> 4;
    M2C_FIELD(status, s8 *, 3) = (s8) channelType;
    if (channelType == 0) {
        M2C_FIELD(status, s16 *, 0) = (s16) (__repair_channel.bytes[3] | ((u8) __repair_channel.bytes[4] << 8));
        M2C_FIELD(status, u8 *, 2) = __repair_channel.bytes[5];
    }
}
