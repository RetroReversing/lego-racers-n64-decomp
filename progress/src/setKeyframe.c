typedef struct { u8 p[6]; s16 a, b, c; f32 f; s32 x10, x14; } S;
void clearStateBlock(S *);

/* Sets a keyframe's three s16 values and its time in seconds (from milliseconds), clearing any previous state first. */
void setKeyframe(S *keyframe, s16 x, s16 y, s16 z, s32 timeMs) {
    if (keyframe->x14 & 1) clearStateBlock(keyframe);
    keyframe->a = x; keyframe->b = y; keyframe->c = z;
    keyframe->x10 = 0;
    keyframe->x14 = 1;
    keyframe->f = (f32)timeMs / 1000.0f;
}
