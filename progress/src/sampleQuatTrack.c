typedef struct { u8 p[0x14]; u16 *keyTimes; } Anim;
typedef struct { s32 quatBase, keyBase; s32 z[2]; u16 keyCount; } QuatTrack;
void readPackedVec4(Anim *, s32, f32 *);
void quat_nlerp(f32 *, f32 *, f32, f32 *);

/* Samples a quaternion track at time `time` (period is the loop length). Blends the two keys
 * around that time with nlerp, wrapping across the loop at the ends. Returns 0 for an empty track. */
s32 sampleQuatTrack(Anim *anim, f32 *out, QuatTrack *track, f32 time, s32 period) {
    f32 from[4], to[4], blend;
    s32 span, idx;
    u32 k;

    if (track->keyCount == 0) {
        return 0;
    }
    if (track->keyCount == 1) {
        readPackedVec4(anim, track->quatBase, out);
        return 1;
    }
    for (k = 0; k < track->keyCount; k++) {
        if (time < anim->keyTimes[track->keyBase + k]) {
            break;
        }
    }
    if (k == 0) {
        idx = track->keyBase + track->keyCount - 1;
        span = period - (anim->keyTimes[idx] - anim->keyTimes[track->keyBase]);
        blend = (f32)(span - anim->keyTimes[track->keyBase]) + time;
        readPackedVec4(anim, track->quatBase + track->keyCount - 1, from);
        readPackedVec4(anim, track->quatBase, to);
    } else if (k == track->keyCount) {
        idx = track->keyBase + track->keyCount - 1;
        span = period - (anim->keyTimes[idx] - anim->keyTimes[track->keyBase]);
        blend = time - anim->keyTimes[idx];
        readPackedVec4(anim, track->quatBase + track->keyCount - 1, from);
        readPackedVec4(anim, track->quatBase, to);
    } else {
        idx = track->keyBase + k;
        span = anim->keyTimes[idx] - anim->keyTimes[idx - 1];
        blend = time - anim->keyTimes[idx - 1];
        idx = track->quatBase + k;
        readPackedVec4(anim, idx - 1, from);
        readPackedVec4(anim, idx, to);
    }
    if (span == 0) {
        blend = 0.0f;
    } else {
        blend /= span;
    }
    quat_nlerp(from, to, blend, out);
    return 1;
}
