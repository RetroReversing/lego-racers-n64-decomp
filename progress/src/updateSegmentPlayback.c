typedef struct { s32 start; s32 unk4; s32 end; } SegmentRange;
typedef struct { char pad[0x30]; SegmentRange range; } Segment;
typedef struct { char pad[0x48]; s32 progress; char pad1[0x68-0x4C]; s32 active; char pad2[0x94-0x6C]; u8 loop; char pad3[0x9C-0x95]; Segment *segment; s32 switchArg; char pad4[0xB0-0xA4]; f32 time; } PlaybackState;
void removeSlotsForNode(PlaybackState *, Segment *);
void selectListItem(PlaybackState *, s32);
void appendMenuEntry(PlaybackState *, Segment *, s32);
/* Advances a segment playback by dt (in 1/15 s units); when the current segment's end time is passed it moves to the next segment, looping or switching as the loop flag says, and publishes the progress. */
s32 updateSegmentPlayback(PlaybackState *p, s32 dt) {
    Segment *seg;
    SegmentRange *range;
    if (!p->active)
        return 0;
    seg = p->segment;
    p->time += dt / 15.0f;
    range = &seg->range;
    if (range->end < (s32)p->time) {
        if (!p->loop) {
            removeSlotsForNode(p, seg);
        } else {
            selectListItem(p, p->switchArg);
            removeSlotsForNode(p, seg);
            appendMenuEntry(p, seg, 1);
        }
        p->time -= range->end - range->start;
    }
    p->progress = p->time;
    return 0;
}
