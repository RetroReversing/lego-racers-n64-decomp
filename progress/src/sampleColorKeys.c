typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 b[4]; } Color;
typedef struct { s32 duration; Color colorA, colorB, colorC; } ColorKey;
typedef struct { s32 elapsed; u32 keyIndex; ColorKey *keys; u32 keyCount; } ColorTrack;
extern void lerpRgb(void *, Color *, Color *, Color *, f32);
/* Samples a colour track into three colours. A single-key track copies its key; otherwise the colours blend from the current key toward the next one by the elapsed time. */
void sampleColorKeys(void *owner, ColorTrack *track, Color *colorA, Color *colorB, Color *colorC) { if (track->keyCount == 1) { *colorA = track->keys->colorA; *colorB = track->keys->colorB; *colorC = track->keys->colorC; } else { u32 nextKey = (track->keyIndex + 1) % track->keyCount; f32 blend = (f32)track->elapsed / (f32)track->keys[track->keyIndex].duration; lerpRgb(owner, &track->keys[track->keyIndex].colorA, &track->keys[nextKey].colorA, colorA, blend); lerpRgb(owner, &track->keys[track->keyIndex].colorB, &track->keys[nextKey].colorB, colorB, blend); lerpRgb(owner, &track->keys[track->keyIndex].colorC, &track->keys[nextKey].colorC, colorC, blend); } }
