typedef struct { u8 b[0x33C]; } TrailMesh;
typedef struct { s32 unk00; s32 enabled; u8 pad08[0x68 - 8]; u32 count; TrailMesh *meshes; } TrailSet;
void updateActiveTrailMeshes(TrailMesh *, s32);
/* Updates every trail mesh in the set, but only while the set is enabled. */
void updateTrailSet(TrailSet *set, s32 deltaTime) {
    u32 i;
    if (set->enabled != 0) {
        for (i = 0; i < set->count; i++) updateActiveTrailMeshes(&set->meshes[i], deltaTime);
    }
}
