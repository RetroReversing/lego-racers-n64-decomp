#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void stepCameraOrbit(void *, f32); void advanceCameraTrack(void *, f32);
/* Turns the camera's orbit and track inputs into per-frame moves, unless the camera is in mode 6. */
void updateCameraFromInput(void *camera, s32 orbitInput, s32 trackInput) { if (I(camera,0x2a94) == 6) return; if (orbitInput) stepCameraOrbit((char*)camera + 0x22bc, -((f32)orbitInput * 0.00999999978f)); if (trackInput) advanceCameraTrack((char*)camera + 0x22bc, (f32)trackInput * 0.00999999978f); }
