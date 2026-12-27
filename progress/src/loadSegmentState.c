typedef struct { int a, b, c, d; } Rect4;
typedef struct { char pad[0x30]; int startX, startY; } Segment;
typedef struct { Segment *segment; int x4, x8; Segment *curSegment; Rect4 *rect; int x14, x18, x1c, x20; } SegmentSource;
typedef struct { Segment *segment; int x4, x8; Segment *curSegment; Rect4 rect; int x20, x24, x28, x2c, x30, x34, x38, x3c; } SegmentState;

int finishCurrentSegment(SegmentState *);

/* Copies the next segment's setup into state. Returns 0 if the current segment cannot be finished yet. */
int loadSegmentState(SegmentState *state, SegmentSource *src) {
    if (state->x4 != 0 && finishCurrentSegment(state) == 0) return 0;
    if (src->segment->startX == 0) return 1;
    state->rect = *src->rect;
    state->curSegment = src->curSegment; state->x4 = src->x4; state->x8 = src->x8; state->segment = src->segment;
    state->x30 = src->x14; state->x34 = src->x18; state->x38 = src->x1c; state->x3c = src->x20;
    state->x24 = 0; state->x20 = 0;
    state->x28 = state->curSegment->startX; state->x2c = state->curSegment->startY;
    return 1;
}
