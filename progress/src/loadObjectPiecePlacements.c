typedef struct { s32 unk0[2]; s32 placedCount; } ByteStream;
typedef struct { u8 unk0[0xA0]; s32 pieceTable; ByteStream stream; u8 unkB0[0xd4 - 0xb0]; s32 placedPieceCount; } PlacementObject;

extern s32 loadPiecePlacements(ByteStream *, u8 *, s32, s32);

/* Loads piece placements from `data` into the object's stream, then copies the placed count back into the object. */
s32 loadObjectPiecePlacements(PlacementObject *obj, u8 *data) {
    s32 result;
    ByteStream *stream = &obj->stream;

    result = loadPiecePlacements(stream, data, obj->pieceTable, 15);
    obj->placedPieceCount = stream->placedCount;
    return result;
}
