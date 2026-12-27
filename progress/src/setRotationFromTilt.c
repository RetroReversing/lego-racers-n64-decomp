#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { f32 x, y, z; } Vec3;
void rotateVectorAroundAxis(Vec3 *, Vec3 *, Vec3 *, f32);
void buildRotationFromDirUp(void *, Vec3 *, Vec3 *);
extern f32 sineTable[];
/* Rotates the x axis about a tilted axis by the object's tilt angle, then builds the object's rotation from that axis and the result. */
void setRotationFromTilt(void *s, s32 a, void *o) {
    Vec3 v, w;
    v.x = 1.0f; v.y = 0.0f; v.z = 0.0f;
    w.x = sineTable[0xdc8/4]; w.y = 0.0f; w.z = sineTable[0x1c8/4];
    rotateVectorAroundAxis(&v, &v, &w, F(f32,s,0x150));
    buildRotationFromDirUp(o, &w, &v);
}
