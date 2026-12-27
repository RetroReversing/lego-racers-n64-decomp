typedef struct { f32 x, y, z; } Vec3;
/* One keyframe of a recorded path: its time, five sample points and an end position. */
typedef struct { u32 time; Vec3 samples[5]; Vec3 endPos; } PathKey;
/* Path recorder: flags (0x8 = a pending store, 0x20 = advanced), the sample step, the current key index, the
 * capacity (keys wrap at this) and sample count, the origin, and the keys. */
typedef struct { char pad00[0x98]; u8 flags; char pad99[7]; u32 sampleStep; s32 curIdx; char padA8[0xb4 - 0xa8]; s32 capacity; u32 sampleCount; s32 unkBC; Vec3 origin; char padCC[0xd8 - 0xcc]; PathKey keys[1]; } PathRecorder;

void func_800D2B00_code_800CF400_857C0(PathRecorder *, u32); void buildTrailStrip(PathRecorder *);

/* Advances a path recording by dt time units. Each step stores the current sample points and origin into the
 * keys, moving on to the next key (wrapping at capacity) once a sample step is used up. A pending store
 * (flags & 8) is done first and ends the call. */
void advancePathSamples(PathRecorder *rec, u32 dt, Vec3 *samples) {
    u32 d, r, i;
    if (rec->flags & 8) {
        for (i = 0; i < rec->sampleCount; i++) { rec->keys[rec->curIdx].samples[i].x = samples[i].x; rec->keys[rec->curIdx].samples[i].y = samples[i].y; rec->keys[rec->curIdx].samples[i].z = samples[i].z; }
        rec->keys[rec->curIdx].endPos.x = rec->origin.x; rec->keys[rec->curIdx].endPos.y = rec->origin.y; rec->keys[rec->curIdx].endPos.z = rec->origin.z;
        rec->curIdx++;
        rec->flags &= ~8;
        return;
    }
    while (dt) {
        d = rec->sampleStep - 1;
        if (d < dt) dt -= rec->sampleStep;
        else { d = dt; dt = 0; }
        rec->keys[rec->curIdx].time += d;
        func_800D2B00_code_800CF400_857C0(rec, d);
        r = rec->keys[rec->curIdx].time;
        if (r >= rec->sampleStep) {
            r -= rec->sampleStep;
            rec->keys[rec->curIdx].time = rec->sampleStep;
            rec->curIdx++;
            if (rec->curIdx == rec->capacity) rec->curIdx = 0;
            if (r > rec->sampleStep) r = rec->sampleStep;
            rec->keys[rec->curIdx].time = r;
        }
        for (i = 0; i < rec->sampleCount; i++) { rec->keys[rec->curIdx].samples[i].x = samples[i].x; rec->keys[rec->curIdx].samples[i].y = samples[i].y; rec->keys[rec->curIdx].samples[i].z = samples[i].z; }
        rec->keys[rec->curIdx].endPos.x = rec->origin.x; rec->keys[rec->curIdx].endPos.y = rec->origin.y; rec->keys[rec->curIdx].endPos.z = rec->origin.z;
    }
    buildTrailStrip(rec);
    rec->flags |= 0x20;
}
