typedef struct { f32 x, y, z; } V; typedef struct { char pad[0xC0]; V pos; } S;
void advancePathSamples(S *, s32, s32);
/* Stores pos as the path's current position, then advances the path by dt using the sample buffer. */
void storePosAndAdvancePath(S *path, s32 dt, s32 samples, V pos) { path->pos.x = pos.x; path->pos.y = pos.y; path->pos.z = pos.z; advancePathSamples(path, dt, samples); }
