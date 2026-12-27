
typedef struct { f32 x, y, z; } V;
typedef struct { char pad[0x64]; s32 h; char p1[8]; V a; V b; f32 p8; f32 s; } S;
void setCameraLookAt(s32, V *, V *, V *);
static __inline__ void scale(V *d, V *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
/* Scales the eye and target points by the view's world scale, then aims the camera from eye toward target with a +Z up vector. */ void updateCameraTrack(S *view, V *a, V *b) { V up; up.x = up.y = 0.0f; up.z = 1.0f; if (a) scale(&view->a, a, view->s); if (b) scale(&view->b, b, view->s); setCameraLookAt(view->h, &view->a, &view->b, &up); }
