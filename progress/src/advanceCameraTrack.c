#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { f32 x,y,z; } V;
void evalTrackPoint(void*,V*,s32), updateCameraTrack(void*,void*,V*);
/* Moves the camera along its track by dt (track position clamped to 0..2), blends the two surrounding track points, and updates the camera; returns 0 if paused or already at the end. */ s32 advanceCameraTrack(char *cam, f32 dt) { V up, p0, p1; s32 segIndex; f32 frac; if (I(cam,0x248) & 2) return 0; if (dt == 0.0f) return 0; if (dt > 0.0f) { if (F(f32,cam,0x288) >= 2.0f) return 0; } else if (F(f32,cam,0x288) <= 0.0f) return 0; F(f32,cam,0x288) += dt; if (F(f32,cam,0x288) < 0.0f) F(f32,cam,0x288) = 0.0f; else if (F(f32,cam,0x288) > 2.0f) F(f32,cam,0x288) = 2.0f; segIndex = (s32)F(f32,cam,0x288); if (segIndex == 2) segIndex = 1; frac = F(f32,cam,0x288) - (f32)segIndex; evalTrackPoint(cam, &p0, segIndex); evalTrackPoint(cam, &p1, segIndex + 1); F(f32,cam,0x27c) = p0.x + frac * (p1.x - p0.x); F(f32,cam,0x280) = p0.y + frac * (p1.y - p0.y); F(f32,cam,0x284) = p0.z + frac * (p1.z - p0.z); up.x = F(f32,cam,0x250); up.y = F(f32,cam,0x254); up.z = F(f32,cam,0x258) + 4.0f; updateCameraTrack(F(void*,cam,0x10), cam + 0x27c, &up); return 1; }
