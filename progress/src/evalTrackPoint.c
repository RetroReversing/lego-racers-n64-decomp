typedef struct { f32 x, y, z; } Vec3;
f32 getObjectRadius(void *);
extern const Vec3 D_800CC6C0[], D_800CC6E4[];
typedef struct {
    char pad00[0x58];
    char radiusObj[0x274];  /* 0x58: object whose radius sets the blend */
    f32 blend;              /* 0x2CC: 0 = first track point, 1 = second */
} TrackCamera;

/* Sets the camera's blend from the object's radius (clamped to 0..1), then interpolates the two track points at index k into out. */
void evalTrackPoint(TrackCamera *camera, Vec3 *out, s32 index) {
    f32 t = (getObjectRadius(camera->radiusObj) - 5.9f) / 2.6f;
    camera->blend = t;
    if (t > 1.0f) camera->blend = 1.0f;
    else if (t < 0.0f) camera->blend = 0.0f;
    out->x = D_800CC6C0[index].x * (1.0f - camera->blend) + D_800CC6E4[index].x * camera->blend;
    out->y = D_800CC6C0[index].y * (1.0f - camera->blend) + D_800CC6E4[index].y * camera->blend;
    {
        f32 z = D_800CC6E4[index].z;
        out->z = D_800CC6C0[index].z * (1.0f - camera->blend) + z * camera->blend;
    }
}
