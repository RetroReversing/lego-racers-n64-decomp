typedef struct { f32 x, y, z; } V3;
/* Copies the 3D offset into obj at 0x24 and stores mode at 0x30. */ void setOffsetAndMode(u8 *obj, V3 *offset, s32 mode) {
    *(V3 *)(obj + 0x24) = *offset;
    *(s32 *)(obj + 0x30) = mode;
}
