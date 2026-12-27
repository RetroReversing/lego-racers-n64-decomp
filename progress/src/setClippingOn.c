/* Turns clipping on: if clipping is off and the display list has room, appends a geometry-mode command and marks clipping as on. */
void setClippingOn(u8 *dl) {
    u32 used;
    u8 *cmd;

    if (*(s32 *)(dl + 8) == 0) {
        used = *(u32 *)(dl + 0x10);
        if (used < (u32)(*(s32 *)(dl + 0xC) - 2)) {
            *(u32 *)(dl + 0x10) = used + 1;
            cmd = *(u8 **)(dl + 0x14) + used * 8;
            *(s32 *)cmd = 0xD9FFFFFF;
            *(s32 *)(cmd + 4) = 0x800000;
            *(s32 *)(dl + 8) = 1;
        }
    }
}
