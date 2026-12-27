typedef struct { int a, b, c; char sub[0x44]; int x, y, z; } S;
void finishCurrentSegment(void *);
/* Zeroes the counters in the segment state, then finishes the current segment in its sub-block. */ void resetSegmentCounters(S *state) { state->b = 0; state->c = 0; state->x = 0; state->y = 0; state->z = 0; finishCurrentSegment(state->sub); }
