typedef unsigned char u8;
typedef signed int s32;
typedef struct { s32 unk0[2]; s32 placedCount; s32 unkC; void *board; u8 *cursor; } ByteStream;
extern void freeBufferSlots(ByteStream *), placeAllPieces(ByteStream *);
extern s32 readU16BE(ByteStream *), allocBufferSlots(ByteStream *, s32), getPieceFitHeight(void *, void *, s32, s32, s32, s32), getPieceStackCount(void *), tryPlacePiece(void *, void *, s32, s32, s32, s32, s32, s32);
extern void *findRecordEntry(s32, s32, s32);

static __inline__ u8 readByte(ByteStream *stream) {
    return *stream->cursor++;
}

/* Reads a block of piece placements from the stream and places each one on the board when it fits under maxHeight. */
s32 loadPiecePlacements(ByteStream *stream, u8 *data, s32 pieceTable, s32 maxHeight) {
    s32 count, i;

    freeBufferSlots(stream);
    stream->cursor = data;
    count = readU16BE(stream);
    if (count > 0x40) goto bad;
    if (!allocBufferSlots(stream, 0x40)) {
        freeBufferSlots(stream);
bad:
        return 0;
    }
    stream->placedCount = 0;
    placeAllPieces(stream);
    i = 0;
    while (1) {
        s32 pieceId, posA, posB, posC, rotation, flags, fitHeight;
        void *piece;

        if (i >= count) break;
        pieceId = readU16BE(stream);
        posA = readByte(stream);
        posB = readByte(stream);
        posC = readByte(stream);
        rotation = readByte(stream);
        flags = readU16BE(stream);
        piece = findRecordEntry(pieceTable, pieceId, 1);
        if (piece) {
            fitHeight = getPieceFitHeight(stream->board, piece, posA, posB, posC, 0);
            if (fitHeight < 0 || maxHeight >= fitHeight + getPieceStackCount(piece)) {
                if (!tryPlacePiece(stream->board, piece, posA, posB, posC, rotation, flags, 0)) {
                    tryPlacePiece(stream->board, piece, posA, posB, posC, rotation, flags, 1);
                }
            }
        }
        i++;
    }
    return 1;
}
