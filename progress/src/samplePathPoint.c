void interpolatePathPoint(void *, s32, PathPoint *, f32, s32);

/* Samples point n of path record k on track i, writing the interpolated result to out. The record's count gives the segment length. */
void samplePathPoint(PathSet *set, s32 i, s32 n, s32 k, s32 out) {
    PathTrack *track = set->tracks[i];
    PathRecord *record = (PathRecord *)(k * 40 + (s32)track->records);
    s32 count = record->count;
    f32 last = count - 1;
    interpolatePathPoint(track->state, out, &track->points[record->pointIndex + n], last, count);
}
