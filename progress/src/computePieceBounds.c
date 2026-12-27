/*B/b64.c computePieceBounds a*/

typedef struct { u8 pad00[0x14]; u16 *points; } PieceModel;
typedef struct { u8 pad00[0x12]; u16 cmdCount; s32 cmdOffset; } PieceRecord;
/* Piece bounds stored at 0xE78 of the owning object: x and y ranges, then the z range scaled by 0.4. */
typedef struct { u8 pad00[0xE78]; f32 minX, maxX, minY, maxY, zMin, zMax; } PieceObject;

extern PieceModel *pieceModel;
void getFixedPointEntry(PieceModel *, s32, f32 *, f32 *, f32 *);
s32 getPieceWidth(PieceRecord *);
s32 getPieceHeight(PieceRecord *);

static __inline__ s32 nonZero(u32 a) { return a != 0; }
static __inline__ s32 equal(u32 a, u32 b) { return a == b; }

/* Grows the running min/max box by the point (px, py, pz). */
#define EXTEND_BOUNDS(px, py, pz) \
    if (minX > px) minX = px; if (maxX < px) maxX = px; \
    if (minY > py) minY = py; if (maxY < py) maxY = py; \
    if (minZ > pz) minZ = pz; if (maxZ < pz) maxZ = pz;

/* Computes a piece's bounding box from its packed point-command stream, then swaps the x and y ranges for the quarter-turn rotation (0-3). */
void computePieceBounds(PieceObject *obj, PieceRecord *rec, s32 rotation) {
    f32 minX, minY, minZ, maxX, maxY, maxZ, px, py, pz;
    PieceModel *model;
    s32 perPointPad = 0, skipFlag = 0, compactFlag, j;
    u32 cmdCount;
    u16 *cmd;

    cmdCount = rec->cmdCount;
    model = pieceModel;
    cmd = model->points + rec->cmdOffset;
    if (!cmdCount) {
        obj->minX = obj->maxX = obj->minY = obj->maxY = obj->zMin = obj->zMax = 0.0f;
        return;
    }
    getFixedPointEntry(model, cmd[1], &minX, &minY, &minZ);
    maxX = minX; maxY = minY; maxZ = minZ;
    do {
        u32 c = *cmd++;
        if ((c & 0x3000) == 0x2000) {
            c = *cmd++;
            getFixedPointEntry(model, c, &px, &py, &pz);
            EXTEND_BOUNDS(px, py, pz);
            if (skipFlag) cmd++;
            if (perPointPad) cmd++;
        } else {
            perPointPad = equal(c & 0x3000, 0x1000);
            skipFlag = nonZero(c & 0x4000);
            compactFlag = nonZero(c & 0x8000);
            for (j = 0; j < 3; j++) {
                c = *cmd++;
                getFixedPointEntry(model, c, &px, &py, &pz);
                EXTEND_BOUNDS(px, py, pz);
                if (!compactFlag) {
                    if (skipFlag) cmd++;
                    else if (j == 0) cmd++;
                }
                if (perPointPad) cmd++;
            }
        }
    } while (--cmdCount);

    rotation &= 3;
    if (rotation) {
        f32 w = getPieceWidth(rec), h = getPieceHeight(rec);
        switch (rotation) {
        case 1: obj->minX = minY; obj->maxX = maxY; obj->minY = w - maxX; obj->maxY = w - minX; break;
        case 2: obj->minX = w - maxX; obj->maxX = w - minX; obj->minY = h - maxY; obj->maxY = h - minY; break;
        case 3: obj->minX = h - maxY; obj->maxX = h - minY; obj->minY = minX; obj->maxY = maxX; break;
        }
    } else {
        obj->minX = minX; obj->maxX = maxX; obj->minY = minY; obj->maxY = maxY;
    }
    obj->zMin = minZ * 0.4f;
    obj->zMax = maxZ * 0.4f;
}
