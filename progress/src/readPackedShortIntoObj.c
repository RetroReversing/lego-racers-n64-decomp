/* identical to Flength in ROCKETROBOTONWHEELS (matched), with its names changed by decompdecomp */
/* identical to readPackedShortIntoObj in Mia Hamm Soccer 64 (matched), with its names changed by decompdecomp */
/* identical to func_80050900 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to readPackedShortIntoObj in THPS2 (matched), with its names changed by decompdecomp */
/* identical to func_800DB4F0 in SPIDERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to readPackedShortIntoObj in THPS3 (matched), with its names changed by decompdecomp */
/* identical to readPackedShortIntoObj in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1340029798590 in project #312; rechecked locally. */
/* adapted from similar verified C in func_8007FD44 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_800987A4 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E220 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068030 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C714 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 1- or 2-byte packed value from src (high bit set means two bytes), stores it in obj->fAC, and returns the advanced read pointer. */ u8 *readPackedShortIntoObj(ObjW *obj, u8 *src) {
    s32 value;

    value = *src++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *src++;
    }
    obj->fAC = value;
    return src;
}
