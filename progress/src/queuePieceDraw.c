typedef struct DrawRecord { s32 w[3]; f32 x, y, z; s32 q[2]; } DrawRecord;

/* Renderer state for piece drawing. Only the fields this function touches are named. */
typedef struct PieceDrawState {
    u8 pad00[0x9C];
    void *slotHolder;       /* 0x9C: holder whose data block the object keeps */
    u8 padA0[0xD8 - 0xA0];
    u8 prevHasGrid;         /* 0xD8: previous frame's grid flag */
    u8 hasGrid;             /* 0xD9: set when the piece has a cell grid */
    u8 prevAnchored;        /* 0xDA */
    u8 anchored;            /* 0xDB */
    u8 stateFlags;          /* 0xDC */
    u8 padDD;
    s16 sortFlags;          /* 0xDE */
    u8 padE0[0xDC8 - 0xE0];
    DrawRecord *records;    /* 0xDC8 */
    u8 padDCC[0xDD0 - 0xDCC];
    void *order;            /* 0xDD0: draw-order array */
    u8 padDD4[0xE14 - 0xDD4];
    s32 count;              /* 0xE14 */
    s32 recordCount;        /* 0xE18 */
    u8 padE1C[0xE60 - 0xE1C];
    f32 offX;               /* 0xE60 */
    f32 offY;               /* 0xE64 */
    f32 offZ;               /* 0xE68 */
} PieceDrawState;

typedef struct PieceSub { u8 pad00[0x34]; f32 scale; } PieceSub;
typedef struct PieceObject { u8 pad00[0x6C]; s32 slotData; u8 pad70[0x78 - 0x70]; PieceSub *sub; } PieceObject;
typedef struct PieceEntry { u8 pad00[0xC]; u8 *shape; } PieceEntry;

u8 *clampRecordEntry(void *table, s32 index);
void *getSlotDataIfActive(void *holder);
void resetIndexState(void *state);
s32 getPieceWidth(void *piece);
s32 getPieceHeight(void *piece);
u8 *getPieceCell(void *shape, s32 x, s32 y, s32 rot);
void sendLookupRequest(void *state, s32 x, s32 y, s32 z, s32 defaultIndex, s32 handle);
void updateItemPool(void *state, u32 flags);
void quickSort(void *base, s32 count, s32 size, void *cmp);
s32 compareSortEntryKeys(void *a, void *b);
void buildPieceGeometry(void *, void *, s32, s32, s32, s32, s32, s32);
void resetObjectBounds(void *obj, void *src);
void processSortedEntries(void *state, void *track);
void queueObjectDraw(void *renderer, void *object);

/* Queues a piece's draw: fills its cell list, copies the grid flags, sorts the draw order and offsets the records, then queues the object. */
s32 queuePieceDraw(PieceDrawState *state, PieceObject *obj, void *piece, s32 x, s32 y, s32 b5, s32 rot, s32 b7) {
    PieceSub *sub = obj->sub;
    PieceEntry *entry;
    s32 sortFlags;
    s32 dims[2], i, j;

    entry = (PieceEntry *)clampRecordEntry(piece, 1);
    sortFlags = 0xEF;
    state->hasGrid = state->prevHasGrid;
    state->anchored = state->prevAnchored;
    state->sortFlags = sortFlags;
    state->stateFlags = 0;
    if (state->slotHolder) {
        obj->slotData = (s32)getSlotDataIfActive(state->slotHolder);
    }
    resetIndexState(state);
    state->count = 0;
    buildPieceGeometry(state, entry, x, y, rot, b5, b7, 0);
    if (state->hasGrid) {
        if (rot & 1) {
            dims[0] = getPieceHeight(entry);
            dims[1] = getPieceWidth(entry);
        } else {
            dims[0] = getPieceWidth(entry);
            dims[1] = getPieceHeight(entry);
        }
        i = 0;
        while (1) {
            if (i >= dims[0]) break;
            j = 0;
            while (1) {
                s32 c;
                if (j >= dims[1]) break;
                c = *getPieceCell(entry->shape, i, j, rot);
                if (c & 0x80) sendLookupRequest(state, x + i, y + j, b5 + (c & 0x3F), b7, 0);
                j++;
            }
            i++;
        }
    }
    if (sortFlags) {
        updateItemPool(state, sortFlags);
    } else {
        quickSort(state->order, state->count, 4, compareSortEntryKeys);
    }
    for (i = 0; i < state->recordCount; i++) {
        state->records[i].x += state->offX;
        state->records[i].y += state->offY;
        state->records[i].z = state->offZ + state->records[i].z * 0.4f;
    }
    sub->scale = 0.03125f;
    resetObjectBounds(state, sub);
    processSortedEntries(state, obj);
    queueObjectDraw(state, sub);
    return 1;
}
