extern void func_800D7E80(void *, s32, s32, s32);
/* Stores the piece's position and orientation (rotation and flipMode, each masked to 2 bits), then places it on the board using its stored size fields. */ void setBoardPieceAndPlace(u8 *piece, s32 x, s32 y, s32 rotation, s32 flipMode) {
    *(s32 *)(piece + 4) = x;
    *(s32 *)(piece + 8) = y;
    *(s32 *)(piece + 0x28) = rotation & 3;
    *(s32 *)(piece + 0x2C) = flipMode & 3;
    func_800D7E80(piece, *(s32 *)(piece + 0xC), *(s32 *)(piece + 0x10), *(s32 *)(piece + 0x14));
}
