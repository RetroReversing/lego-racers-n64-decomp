typedef struct { f32 x, y, z; } Vec3;
typedef struct { char c[4]; } Rgba;
typedef struct { Rgba color; Vec3 dir; } Light;
typedef struct { char pad[8]; s8 dir[3]; s8 pad2[5]; } LightEntry;
typedef struct {
    u32 flags;
    u8 pad0[0x114];
    u32 count;
    s32 y;
    Light *lights[3];
    u8 pad1[0x19FC - 0x12C];
    s32 dirty;
    u8 pad2[8];
    LightEntry entries[3];
    u8 pad3[0x3644 - 0x1A38];
    Rgba colors[3];
} LightState;
extern void vec3Normalize(Vec3 *, Vec3 *);

/* Converts a normalized direction component to a signed byte, negated and clamped to -127. */
#define DIR_BYTE(v) ((v) < 127.0f ? -(s32)(v) : -0x7F)

/* Adds a directional light if there is room (max 3): stores its color, its normalized direction as signed bytes, and marks the light state dirty. */
void addDirectionalLight(LightState *s, Light *l) {
    if (s->count < 3) {
        Vec3 d;
        ((LightState *)(s->count * 4 + (s32)s))->colors[0] = l->color;
        d = l->dir;
        vec3Normalize(&d, &d);
        s->entries[s->count].dir[0] = DIR_BYTE(d.x * 128.0f);
        s->entries[s->count].dir[1] = DIR_BYTE(d.y * 128.0f);
        s->entries[s->count].dir[2] = DIR_BYTE(d.z * 128.0f);
        s->flags |= 0x8000;
        s->dirty = 0;
        s->lights[s->count++] = l;
    }
}
